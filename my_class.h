#pragma once
#include <TObject.h>
#include <cmath>


class my_class : public TObject {
    public:
        my_class();
        my_class(Double_t px, Double_t py, Double_t pz);
        virtual ~my_class();

        Double_t GetPx() const { return fPx; }
    Double_t GetPy() const { return fPy; }
    Double_t GetPz() const { return fPz; }
    Double_t GetPmag() const { return fPmag; }

private:
    Double_t fPx;
    Double_t fPy;
    Double_t fPz;
    Double_t fPmag; // magnitude |p⃗|

    ClassDef(my_class, 1)
};
