#include "contract.hpp"
#include <iostream>

Contract::Contract(Deal* deal)
    : relatedDeal(deal), creationDate(20241201), signingDate(0), isSigned(false) {
    contractId = "CONT_" + std::to_string(creationDate);
    std::cout << "Создан Contract: " << contractId << std::endl;
}

Contract::~Contract() {
    std::cout << "Уничтожен Contract: " << contractId << std::endl;
}

void Contract::generateDocument() {
    std::cout << "Документ сгенерирован для контракта: " << contractId << std::endl;
}

void Contract::signContract(int signDate) {
    signingDate = signDate;
    isSigned = true;
    std::cout << "Контракт подписан: " << contractId << std::endl;
}

void Contract::printInfo() const {
    std::cout << "Контракт: " << contractId
        << " (" << (isSigned ? "Подписан" : "Не подписан") << ")" << std::endl;
}