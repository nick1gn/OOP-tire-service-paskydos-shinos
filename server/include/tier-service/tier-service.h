#pragma once
#include <string>

#include "item.h"
class TireService final : public Item {
public:
    TireService(std::string id, std::string title, double price,
                int durationMinutes, int slotsTotal);

    double price()             const noexcept { return price_; }
    int durationMinutes()      const noexcept { return durationMinutes_; }
    int slotsTotal()           const noexcept { return slotsTotal_; }
    int slotsAvailable()       const noexcept { return slotsAvailable_; }

    bool bookSlot();     // false, если свободных слотов нет
    void releaseSlot();  // исключение, если все слоты уже свободны
    std::string describe() const override;

private:
    void validate() const;

    double price_ = 0.0;
    int durationMinutes_ = 0;
    int slotsTotal_ = 0;
    int slotsAvailable_ = 0;
};
