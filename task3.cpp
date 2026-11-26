#include <iostream>

int rental(int minutes, int rate) {
    if (minutes < 0 || rate < 0) return -1;
    return minutes * rate;
}

int rental(int minutes, int rate, bool helmet) {
    if (minutes < 0 || rate < 0) return -1;

    int baseCost = minutes * rate;
    if (helmet) {
        return baseCost + 5;
    }
    return baseCost;
}

int main() {
    setlocale(LANG, "rus");

    std::cout << "10 мин, тариф 5:            " << rental(10, 5) << " (ожид: 50)\n";
    std::cout << "10 мин, тариф 5, шлем:      " << rental(10, 5, true) << " (ожид: 55)\n";
    std::cout << "10 мин, тариф 5, без шлема: " << rental(10, 5, false) << " (ожид: 50)\n";
    std::cout << "Отрицательные минуты:       " << rental(-5, 5) << " (ожид: -1)\n";

    return 0;
}