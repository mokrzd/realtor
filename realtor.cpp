#include "realtor.hpp"
#include <iostream>

Realtor::Realtor(const std::string& first, const std::string& last,
    const std::string& phone, const std::string& email,
    const std::string& id, int sal)
    : Person(first, last, phone, email), employeeId(id), salary(sal) {
}

void Realtor::addDeal(Deal* deal) {
    deals.push_back(deal);
}

void Realtor::printInfo() const {
    std::cout << "Риелтор: " << getFullName() << " (ID: " << employeeId
        << ")" << std::endl;
}