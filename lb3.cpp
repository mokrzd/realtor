#include <iostream>
#include <locale.h>
#include "client.hpp"
#include "realtor.hpp"
#include "property.hpp"
#include "deal.hpp"
#include "appointment.hpp"

int main() {
    setlocale(LC_ALL, "Rus");

    std::cout << "1. СТАТИЧЕСКАЯ ИНИЦИАЛИЗАЦИЯ:" << std::endl;
    Client staticClient("Иван", "Петров", "79161234567", "ivan@mail.ru", Client::Type::Seller);
    Realtor staticRealtor("Анна", "Сидорова", "79167654321", "anna@agency.ru", "R001", 50000);
    staticClient.printInfo();
    staticRealtor.printInfo();
    std::cout << std::endl;

    std::cout << "2. ДИНАМИЧЕСКАЯ ИНИЦИАЛИЗАЦИЯ:" << std::endl;
    Client* dynamicClient = new Client("Мария", "Иванова", "79165554433", "maria@mail.ru", Client::Type::Buyer);
    Realtor* dynamicRealtor = new Realtor("Петр", "Кузнецов", "79163332211", "petr@agency.ru", "R002", 60000);

    dynamicClient->printInfo();
    dynamicRealtor->printInfo();
    std::cout << std::endl;

    std::cout << "3. РАБОТА С УКАЗАТЕЛЯМИ И ССЫЛКАМИ:" << std::endl;
    Client& clientRef = *dynamicClient;
    Realtor* realtorPtr = dynamicRealtor;

    clientRef.setPhoneNumber("79169998877");
    realtorPtr->printInfo();
    std::cout << std::endl;

    std::cout << "4. СОЗДАНИЕ НЕДВИЖИМОСТИ:" << std::endl;
    Property* property1 = new Property(Property::Type::Apartment, "ул. Ленина, 10", 55.5, 2, 7500000, &staticClient);
    Property* property2 = new Property(Property::Type::House, "пр. Мира, 25", 120.0, 5, 15000000, &staticClient);

    property1->printInfo();
    property2->printInfo();
    std::cout << std::endl;

    std::cout << "5. ДИНАМИЧЕСКИЙ МАССИВ ОБЪЕКТОВ:" << std::endl;
    Property* propertyArray = new Property[2]{
        Property(Property::Type::Apartment, "ул. Садовая, 1", 60.0, 3, 8000000, &staticClient),
        Property(Property::Type::Apartment, "ул. Лесная, 15", 35.5, 1, 4500000, &staticClient)
    };

    for (int i = 0; i < 2; ++i) {
        std::cout << "Массив объектов [" << i << "]: ";
        propertyArray[i].printInfo();
    }
    std::cout << std::endl;

    std::cout << "6. МАССИВ ДИНАМИЧЕСКИХ ОБЪЕКТОВ:" << std::endl;
    Property** dynamicPropertyArray = new Property * [2];
    dynamicPropertyArray[0] = new Property(Property::Type::House, "ул. Центральная, 5", 70.5, 4, 9500000, dynamicClient);
    dynamicPropertyArray[1] = new Property(Property::Type::Apartment, "ул. Молодежная, 8", 40.0, 1, 4800000, dynamicClient);

    for (int i = 0; i < 2; ++i) {
        std::cout << "Динамический массив [" << i << "]: ";
        dynamicPropertyArray[i]->printInfo();
    }
    std::cout << std::endl;

    std::cout << "7. ОЧИСТКА ПАМЯТИ:" << std::endl;

    // Удаление массива динамических объектов
    for (int i = 0; i < 2; ++i) {
        delete dynamicPropertyArray[i];
    }
    delete[] dynamicPropertyArray;

    // Удаление массива объектов
    delete[] propertyArray;

    // Удаление одиночных динамических объектов
    delete property1;
    delete property2;
    delete dynamicClient;
    delete dynamicRealtor;

    return 0;
}