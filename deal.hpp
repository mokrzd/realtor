#define DEAL_H

#include <iostream>

class Property;
class Client;
class Realtor;

class Deal {
public:
    enum class Stage { Inquiry, Completed, Failed };

private:
    Stage currentStage;
    Property* property;
    Client* buyer;
    Client* seller;
    Realtor* assignedRealtor;

public:
    Deal(Property* prop, Client* buy, Client* sell, Realtor* realtor);
    ~Deal();

    void advanceStage();
    bool isCompleted() const;
    void printInfo() const;
};

#pragma once