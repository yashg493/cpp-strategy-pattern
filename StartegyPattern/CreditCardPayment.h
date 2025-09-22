#ifndef CREDIT_CARD_PAYMENT_H
#define CREDIT_CARD_PAYMENT_H

#include "PaymentInterface.h"

class CreditCardPayment : public PaymentInterface {
public:
    CreditCardPayment();
    ~CreditCardPayment() override = default;
    void processPayment() override;
};

#endif // CREDIT_CARD_PAYMENT_H