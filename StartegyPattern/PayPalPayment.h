#ifndef PAYPAL_PAYMENT_H
#define PAYPAL_PAYMENT_H

#include "PaymentInterface.h"

class PayPalPayment : public PaymentInterface {
public:
    PayPalPayment();
    ~PayPalPayment() override = default;
    void processPayment() override;
};

#endif // PAYPAL_PAYMENT_H