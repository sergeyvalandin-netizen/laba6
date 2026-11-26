#include <iostream>

int depositCost(int rides, int deposit = 20, int discount = 0) {
    if (rides < 0 || deposit < 0 || discount < 0) {
        return -1;
    }

    int total = rides * deposit - discount;

    return (total < 0) ? 0 : total;
}

int main() {
    setlocale(LANG, "rus");

    std::cout << "3 поездки (дефолт):           " << depositCost(3) << " (ожид: 60)\n";
    std::cout << "2 поездки, депозит 30:        " << depositCost(2, 30) << " (ожид: 60)\n";
    std::cout << "1 поездка, деп 20, скидка 50: " << depositCost(1, 20, 50) << " (ожид: 0)\n";
    std::cout << "Некорректные значения:        " << depositCost(-1) << " (ожид: -1)\n";

    return 0;
}