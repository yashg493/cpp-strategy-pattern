#include <iostream>
#include "Tata.h"

Tata::Tata() {
    // Constructor logic (if needed)
}

void Tata::Update(StocksInterface* observableObj) {
    std::cout << "Tata notified. New Stock Price: $" << observableObj->GetData() << std::endl;
}