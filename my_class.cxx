#include "my_class.h"

ClassImp(my_class)

// Default constructor
my_class::my_class() : fPx(0), fPy(0), fPz(0), fPmag(0) {}

// Constructor
my_class::my_class(Double_t px, Double_t py, Double_t pz)
    : fPx(px), fPy(py), fPz(pz) {
    fPmag = std::sqrt(fPx*fPx + fPy*fPy + fPz*fPz);
}

// Destructor
my_class::~my_class() {}
