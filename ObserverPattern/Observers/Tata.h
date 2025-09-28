#ifndef Tata_H
#define Tata_H

#include "InvestorsInterface.h"
#include "../Observables/StocksInterface.h"

class Tata : public InvestorsInterface {
public:
    Tata();
    ~Tata() override = default;
    void Update(StocksInterface* observableObj) override;
};

#endif // Tata_H