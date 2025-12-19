#define PROPERTY_H

#include <string>
#include <vector>
#include <iostream>

class Client;

class Property {
public:
    enum class Type { Apartment, House };
    enum class Status { Active, Sold };

private:
    Type propertyType;
    Status status;
    std::string address;
    double area;
    int numberOfRooms;
    double price;
    Client* owner;

public:
    Property(Type pType, const std::string& addr, double ar, int rooms,
        double pr, Client* own);
    ~Property();

    Status getStatus() const;
    void setStatus(Status newStatus);
    void updatePrice(double newPrice);
    std::string getAddress() const { return address; }
    double getPrice() const { return price; }

    void printInfo() const;
};

#pragma once