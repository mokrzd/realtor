#include "person.hpp"
#include <iostream>

Person::Person(const std::string& first, const std::string& last,
    const std::string& phone, const std::string& email)
    : firstName(first), lastName(last), phoneNumber(phone), email(email) {
    std::cout << "Создан Person: " << firstName << " " << lastName << std::endl;
}

std::string Person::getFullName() const {
    return firstName + " " + lastName;
}

void Person::setPhoneNumber(const std::string& newPhone) {
    phoneNumber = newPhone;
}