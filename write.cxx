#include <TFile.h>
#include <TTree.h>
#include <TRandom.h>
#include "my_class.h"

void write() {
    TFile *file = new TFile("tree_file.root", "RECREATE");
    TTree *tree = new TTree("tree", "Tree with my_class objects");

    my_class *p = new my_class();
    tree->Branch("particle", "my_class", &p);

    Int_t nEvents = 1000;
    for (Int_t i = 0; i < nEvents; i++) {
        Double_t px = gRandom->Gaus(0, 0.02);
        Double_t py = gRandom->Gaus(0, 0.02);
        Double_t pz = gRandom->Gaus(0, 0.02);
        p = new my_class(px, py, pz);
        tree->Fill();
        delete p; // prevent memory leak
    }

    file->Write();
    file->Close();
    delete file;
}
