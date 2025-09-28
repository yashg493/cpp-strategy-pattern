#ifndef InvestorsInterface_H
#define InvestorsInterface_H

// Forward declaration to avoid circular dependency
class StocksInterface;

class InvestorsInterface {
public:
    virtual ~InvestorsInterface() = default;
    virtual void Update(StocksInterface* observableObj) = 0;
};

#endif // InvestorsInterface_H