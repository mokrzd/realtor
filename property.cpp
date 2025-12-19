#include "property.hpp"
#include "client.hpp"

Property::Property(Type pType, const std::string& addr, double ar, int rooms,
    double pr, Client* own)
    : propertyType(pType), status(Status::Active), address(addr), area(ar),
    numberOfRooms(rooms), price(pr), owner(own) {
    std::cout << "Создана недвижимость: " << address << std::endl;
}

Property::~Property() {
    std::cout << "Уничтожена недвижимость: " << address << std::endl;
}

Property::Status Property::getStatus() const {
    return status;
}

void Property::setStatus(Status newStatus) {
    status = newStatus;
}

void Property::updatePrice(double newPrice) {
    price = newPrice;
    std::cout << "Цена обновлена для " << address << ": " << price << " руб." << std::endl;
}

void Property::printInfo() const {
    std::cout << "Недвижимость: " << address
        << " (" << (propertyType == Type::Apartment ? "Квартира" : "Дом")
        << ", " << area << " м?, " << price << " руб.)" << std::endl;
}