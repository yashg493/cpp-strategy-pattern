#ifndef Ambani_H
#define Ambani_H

#include "InvestorsInterface.h"
#include "../Observables/StocksInterface.h"

class Ambani : public InvestorsInterface {
public:
    Ambani();
    ~Ambani() override = default;
    void Update(StocksInterface* observableObj) override;
};

#endif // Ambani_H