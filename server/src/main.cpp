#include "../include/tier-service/tier-service.h"
#include <iostream>
#include <vector>

#ifdef _WIN32
#include <windows.h>
#endif

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif

    std::vector<TireService> services;
    services.emplace_back("srv-1", "Замена шин R13–R16 (4 колеса)", 50.0, 35, 4);
    services.emplace_back("srv-2", "Замена шин R17–R19 (4 колеса)", 70.0, 45, 3);
    services.emplace_back("srv-3", "Балансировка колёс (4 шт.)", 30.0, 20, 5);
    services.emplace_back("srv-4", "Ремонт прокола камеры или шины (латка / жгут)", 20.0, 15, 6);
    services.emplace_back("srv-5", "Проверка давления и подкачка колёс", 10.0, 10, 8);

    for (const auto& s : services)
        std::cout << s.describe() << '\n';

    std::cout << "\nЗапись на слот: "
              << (services[0].bookSlot() ? "успешно" : "нет свободных слотов")
              << '\n';
    std::cout << services[0].describe() << '\n';

    try {
        TireService invalid("bad", "", 50.0, 30, 1);
    } catch (const std::invalid_argument& e) {
        std::cout << "Ожидаемая ошибка: " << e.what() << '\n';
    }

    return 0;
}
