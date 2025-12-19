#include "deal.hpp"
#include "property.hpp"
#include "client.hpp"
#include "realtor.hpp"

Deal::Deal(Property* prop, Client* buy, Client* sell, Realtor* realtor)
    : currentStage(Stage::Inquiry), property(prop), buyer(buy),
    seller(sell), assignedRealtor(realtor) {
    std::cout << "Создана сделка" << std::endl;
    if (buy) buy->addDeal(this);
    if (sell) sell->addDeal(this);
    if (realtor) realtor->addDeal(this);
}

Deal::~Deal() {
    std::cout << "Уничтожена сделка" << std::endl;
}

void Deal::advanceStage() {
    if (currentStage != Stage::Completed && currentStage != Stage::Failed) {
        currentStage = static_cast<Stage>(static_cast<int>(currentStage) + 1);
        std::cout << "Сделка перешла на этап: " << static_cast<int>(currentStage) << std::endl;
    }
}

bool Deal::isCompleted() const {
    return currentStage == Stage::Completed;
}

void Deal::printInfo() const {
    std::cout << "Сделка: этап " << static_cast<int>(currentStage)
        << " (" << (isCompleted() ? "Завершена" : "Активна") << ")" << std::endl;
}