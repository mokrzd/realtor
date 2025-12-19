#define CONTRACT_H

#include "deal.hpp"
#include <string>

class Deal;

class Contract {
private:
    std::string contractId;
    Deal* relatedDeal;
    int creationDate;
    int signingDate;
    bool isSigned;

public:
    Contract(Deal* deal);
    ~Contract();

    void generateDocument();
    void signContract(int signDate);

    void printInfo() const;
};

#pragma once