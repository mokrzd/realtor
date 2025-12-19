#include "appointment.hpp"
#include "property.hpp"
#include "client.hpp"
#include "realtor.hpp"

Appointment::Appointment(const std::string& dt, Property* prop, Client* cl, Realtor* realt)
    : dateTime(dt), property(prop), client(cl), realtor(realt) {
    std::cout << "Создана встреча на " << dateTime << std::endl;
}

void Appointment::setNotes(const std::string& appointmentNotes) {
    notes = appointmentNotes;
}

void Appointment::printInfo() const {
    std::cout << "Встреча: " << dateTime;
    if (property) {
        std::cout << " по адресу " << property->getAddress();
    }
    std::cout << std::endl;
}