#include <iostream>
#include "NikeStocks.h"

using namespace std;

NikeStocks::NikeStocks() : data(0) {
    // Initialize with default stock price of 0
}

void NikeStocks::Notify() {
    for (auto* observer : observers) {
        if (observer != nullptr) {
            observer->Update(this);
        }
    }
}
void NikeStocks::SetData(int newData) {
    data = newData;
    Notify();
}

int NikeStocks::GetData() const {
    return data;
}

void NikeStocks::Add(InvestorsInterface* observerObj) {
    if (observerObj != nullptr) {
        observers.insert(observerObj);
    }
}

void NikeStocks::Remove(InvestorsInterface* observerObj) {
    if (observerObj != nullptr) {
        observers.erase(observerObj);
    }
}
