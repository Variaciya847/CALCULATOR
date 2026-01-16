// balans.cpp
#include "balans.h"

void balans() {

    std::vector<AccountingEntry> journal;
    char choice;

    // Цикл создания записей
    do {
        journal.push_back(AccountingEntry());
        std::cout << "Добавить еще одну запись? (y/n): ";
        std::cin >> choice;
        if (!(choice == 'y' || choice == 'Y' || choice == 'n' || choice == 'N')) {
            do {
                std::cout << "Некорректный ввод. Введите, пожалуйста y/n: \n";
                std::cin >> choice;
            } while (!(choice == 'y' || choice == 'Y' || choice == 'n' || choice == 'N'));
        }
    } while (choice == 'y' || choice == 'Y');

    // Итоговый расчет
    double totalDebit = 0, totalCredit = 0;
    std::cout << "\n--- Журнал проводок ---" << std::endl;
    for (const auto& entry : journal) {
        entry.display();
        totalDebit += entry.getDebit();
        totalCredit += entry.getCredit();
    }

    std::cout << std::string(50, '-') << std::endl;
    std::cout << "ИТОГО:               | Д: " << totalDebit
        << " | К: " << totalCredit << std::endl;

    // Проверка баланса
    if (totalDebit == totalCredit) {
        std::cout << "Баланс сошелся." << std::endl;
    }
    else {
        std::cout << "ВНИМАНИЕ: Баланс не сошелся! Разница: " << (totalDebit - totalCredit) << std::endl;
    }
}