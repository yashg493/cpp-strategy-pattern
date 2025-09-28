#include <iostream>
#include "Observables/NikeStocks.h"
#include "Observers/Ambani.h"
#include "Observers/Tata.h"

using namespace std;

int main() {
    cout << "=== Observer Pattern Demo: Nike Stock Price Notifications ===\n" << endl;
    
    // Create the stock (Subject)
    StocksInterface* nikeStocks = new NikeStocks();
    
    // Create investors (Observers)
    InvestorsInterface* ambani = new Ambani();
    InvestorsInterface* tata = new Tata();
    
    cout << "1. Adding Ambani and Tata as observers..." << endl;
    nikeStocks->Add(ambani);
    nikeStocks->Add(tata);
    
    cout << "\n2. Setting Nike stock price to $100..." << endl;
    nikeStocks->SetData(100);
    
    cout << "\n3. Setting Nike stock price to $150..." << endl;
    nikeStocks->SetData(150);
    
    cout << "\n4. Removing Ambani from observers..." << endl;
    nikeStocks->Remove(ambani);
    
    cout << "\n5. Setting Nike stock price to $200 (only Tata should be notified)..." << endl;
    nikeStocks->SetData(200);
    
    cout << "\n6. Adding Ambani back..." << endl;
    nikeStocks->Add(ambani);
    
    cout << "\n7. Final price update to $250..." << endl;
    nikeStocks->SetData(250);
    
    // Cleanup
    delete ambani;
    delete tata;
    delete nikeStocks;
    
    cout << "\n=== Demo completed successfully! ===" << endl;
    return 0;
}
