#define CLIENT_H

#include "person.hpp"
#include <vector>

class Property;
class Deal;

class Client : public Person {
public:
    enum class Type { Seller, Buyer };

private:
    Type clientType;
    std::vector<Property*> ownedProperties;
    std::vector<Property*> desiredProperties;
    std::vector<Deal*> deals;

public:
    Client(const std::string& first, const std::string& last,
        const std::string& phone, const std::string& email, Type type);

    Type getType() const;
    void addOwnedProperty(Property* property);
    void addDesiredProperty(Property* property);
    void addDeal(Deal* deal);
    void printInfo() const;
};

#pragma once