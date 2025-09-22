#include <iostream>
#include "CreditCardPayment.h"
#include "PayPalPayment.h"
#include "CryptoPayment.h"

using namespace std;

class PaymentMethod {
    PaymentInterface* paymentStrategy;
public:
    PaymentMethod(PaymentInterface* strategy) : paymentStrategy(strategy) {
        
    }
    virtual ~PaymentMethod() {
        delete paymentStrategy;
    }
    virtual void processPayment() {
        if (paymentStrategy) {
            paymentStrategy->processPayment();
        }
    }
};

int main() {
    char choice;
    cout << "Enter your choice of payment method: \n1. Credit Card\n2. PayPal\n3. Crypto Payment\n";
    cin >> choice;

    PaymentMethod *payment = nullptr;
    switch (choice) {
    case '1':
        payment = new PaymentMethod(new CreditCardPayment());
        break;
    
    case '2':
        payment = new PaymentMethod(new PayPalPayment());
        break;
    
    case '3':
        payment = new PaymentMethod(new CryptoPayment());
        break;
    
    default:
        cout << "Invalid choice! Exiting..." << endl;
        return 1;
    }
    
    payment->processPayment();
    delete payment;
    return 0;
}