#include "client.hpp"
#include <iostream>

Client::Client(const std::string& first, const std::string& last,
    const std::string& phone, const std::string& email, Type type)
    : Person(first, last, phone, email), clientType(type) {
    std::cout << "Создан Client: " << getFullName() << std::endl;
}

Client::Type Client::getType() const {
    return clientType;
}

void Client::addOwnedProperty(Property* property) {
    ownedProperties.push_back(property);
}

void Client::addDesiredProperty(Property* property) {
    desiredProperties.push_back(property);
}

void Client::addDeal(Deal* deal) {
    deals.push_back(deal);
}

void Client::printInfo() const {
    std::cout << "Клиент: " << getFullName()
        << " (" << (clientType == Type::Seller ? "Продавец" : "Покупатель")
        << ")" << std::endl;
}