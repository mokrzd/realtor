#define PERSON_H

#include <string>

class Person {
protected:
    std::string firstName;
    std::string lastName;
    std::string phoneNumber;
    std::string email;

public:
    Person(const std::string& first, const std::string& last,
        const std::string& phone, const std::string& email);
    virtual ~Person() = default;

    std::string getFullName() const;
    void setPhoneNumber(const std::string& newPhone);
};

#pragma once
