#include <iostream>

// Оплатить только минуты сверх бесплатного лимита.
int rideCost(int minutes, int freeMinutes, int pricePerMinute) {
    
    if (minutes < 0 || freeMinutes < 0 || pricePerMinute < 0) {
        return -1;
    }

    int paidMinutes = minutes - freeMinutes;
    if (paidMinutes < 0) {
        paidMinutes = 0; 
    }

    return paidMinutes * pricePerMinute;
}

int main() {
    setlocale(LANG, "rus");

    std::cout << "10 мин, 5 бесплатных, 2 руб/мин: " << rideCost(10, 5, 2) << " (ожид: 10)\n";
    std::cout << "3 мин, 5 бесплатных, 2 руб/мин:  " << rideCost(3, 5, 2) << " (ожид: 0)\n";
    std::cout << "Отрицательные аргументы:         " << rideCost(-1, 5, 2) << " (ожид: -1)\n";

    return 0;
}