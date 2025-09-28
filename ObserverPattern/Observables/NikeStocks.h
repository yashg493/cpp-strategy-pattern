#ifndef NikeStocks_H
#define NikeStocks_H

#include "StocksInterface.h"
#include "../Observers/InvestorsInterface.h"
#include <unordered_set>

class NikeStocks : public StocksInterface {
private:
    std::unordered_set<InvestorsInterface*> observers;
    int data;

public:
    NikeStocks();
    ~NikeStocks() override = default;
    void Add(InvestorsInterface* observerObj) override;
    void Remove(InvestorsInterface* observerObj) override;  
    void Notify() override;
    void SetData(int newData) override;
    int GetData() const override;
};
    
#endif // 