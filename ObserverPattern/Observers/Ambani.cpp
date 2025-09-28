#include <iostream>
#include "Ambani.h"

Ambani::Ambani() {
    // Constructor logic (if needed)
}

void Ambani::Update(StocksInterface* observableObj) {
    
    std::cout << "Ambani notified. New Stock Data: " << observableObj->GetData() << std::endl;
} 