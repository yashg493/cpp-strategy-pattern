#ifndef CRYPTO_PAYMENT_H
#define CRYPTO_PAYMENT_H

#include "PaymentInterface.h"

class CryptoPayment : public PaymentInterface {
public:
    CryptoPayment();
    ~CryptoPayment() override = default;
    void processPayment() override;
};

#endif // CRYPTO_PAYMENT_H