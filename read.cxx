#include <TFile.h>
#include <TTree.h>
#include <TH2F.h>
#include "my_class.h"

void read() {
    TFile *file = new TFile("tree_file.root");
    TTree *tree = (TTree*)file->Get("tree");

    my_class *p = nullptr;
    tree->SetBranchAddress("particle", &p);

    Int_t N = tree->GetEntries();
    TH2F *h2 = new TH2F("h2", "px vs py; px; py", 100, -0.1, 0.1, 100, -0.1, 0.1);

    for (Int_t i = 0; i < N; i++) {
        tree->GetEntry(i);
        h2->Fill(p->GetPx(), p->GetPy());
    }

    h2->Draw("COLZ");

    tree->Draw("particle.fPx*particle.fPy:particle.fPz", "particle.fPmag > 0.01");
}
