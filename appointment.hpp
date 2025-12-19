#define APPOINTMENT_H

#include <string>
#include <iostream>

class Property;
class Client;
class Realtor;

class Appointment {
private:
    std::string dateTime;
    Property* property;
    Client* client;
    Realtor* realtor;
    std::string notes;

public:
    Appointment(const std::string& dt, Property* prop, Client* cl, Realtor* realtor);

    std::string getDateTime() const { return dateTime; }
    void setNotes(const std::string& appointmentNotes);
    void printInfo() const;
};

#pragma once