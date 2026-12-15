#pragma once
#include <string>
#include <stdexcept>
#include <utility>
#include <memory>

class Item {
    std::string id_, title_;
public:
    Item(std::string id, std::string title)
        : id_(std::move(id)), title_(std::move(title)) {
        if (id_.empty()) throw std::invalid_argument("Нет ID");
        if (title_.find_first_not_of(" \t\r\n") == std::string::npos)
            throw std::invalid_argument("Введите название");
    }
    virtual ~Item() = default;
    const auto& id() const { return id_; }
    const auto& title() const { return title_; }
    virtual std::string describe() const = 0;
};

class Storage final : public Item {
    std::string size_, rack_;
    int months_;
public:
    Storage(std::string id, std::string title, std::string size, int months, std::string rack)
        : Item(id,title), size_(size), rack_(rack), months_(months) {
        if (size.empty() || rack.empty() || months < 1) throw std::invalid_argument("Ошибка хранения");
    }
    auto wheelSize() const { return size_; }
    auto rackCode() const { return rack_; }
    int months() const { return months_; }
    std::string describe() const override {
        return title()+" "+size_+" / "+rack_+" / "+std::to_string(months_)+" мес.";
    }
};

class Part final : public Item {
    double price_;
    int count_;
    std::string unit_;
public:
    Part(std::string id, std::string title, double price, int count, std::string unit)
        : Item(id,title), price_(price), count_(count), unit_(unit) {
        if (price <= 0 || count < 0 || unit.empty()) throw std::invalid_argument("Ошибка товара");
    }
    double price() const { return price_; }
    int stockCount() const { return count_; }
    auto unit() const { return unit_; }
    std::string describe() const override {
        return title()+" / "+std::to_string(count_)+" "+unit_;
    }
};
