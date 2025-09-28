#ifndef STOCKS_INTERFACE_H
#define STOCKS_INTERFACE_H

// Forward declaration to avoid circular dependency
class InvestorsInterface;

class StocksInterface {
public:
    virtual ~StocksInterface() = default;
    virtual void Add(InvestorsInterface* observerObj) = 0;
    virtual void Remove(InvestorsInterface* observerObj) = 0;
    virtual void Notify() = 0;
    virtual void SetData(int newData) = 0;
    virtual int GetData() const = 0;
};

#endif // STOCKS_INTERFACE_H
