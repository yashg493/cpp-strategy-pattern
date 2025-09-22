#ifndef PAYMENT_INTERFACE_H
#define PAYMENT_INTERFACE_H

class PaymentInterface {
public:
    virtual ~PaymentInterface() = default;
    virtual void processPayment() = 0;
};

#endif // PAYMENT_INTERFACE_H