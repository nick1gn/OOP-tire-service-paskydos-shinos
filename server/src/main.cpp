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

    std::vector<std::unique_ptr<Item>> items;
    items.push_back(std::make_unique<TireService>("srv-1", "Замена шин R13–R16 (4 колеса)", 50, 35, 4));
    items.push_back(std::make_unique<Storage>("st-1", "Сезонное хранение летнего комплекта", "R17", 6, "A-12"));
    items.push_back(std::make_unique<Part>("prt-1", "Комплект самоклеящихся грузиков", 18, 14, "компл."));
    for (const auto& item : items) std::cout << item->describe() << '\n';
    // Item абстрактен. Срезку показываем на конкретной паре.
    struct Base { virtual std::string name() const { return "Base"; } };
    struct Derived : Base { std::string name() const override { return "Derived"; } };
    Derived original;
    Base copy = original;
    std::cout << original.name() << " -> " << copy.name() << '\n';
}
