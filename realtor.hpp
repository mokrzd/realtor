#define REALTOR_H

#include "person.hpp"
#include <vector>

class Deal;

class Realtor : public Person {
private:
    std::string employeeId;
    int salary;
    std::vector<Deal*> deals;

public:
    Realtor(const std::string& first, const std::string& last,
        const std::string& phone, const std::string& email,
        const std::string& id, int sal);

    void addDeal(Deal* deal);
    void printInfo() const;
};

#pragma once