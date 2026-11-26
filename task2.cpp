#include <iostream>

// Снять положительную стоимость cost, только если на счёте достаточно средств.
bool finishRide(int& balance, int cost) {
    if (cost <= 0) {
        return false;
    }

    if (balance < cost) {
        return false;
    }

    balance -= cost;
    return true;
}

int main() {
    setlocale(LANG, "rus");

    int balance = 100;
    std::cout << "Снятие 30 со 100: " << (finishRide(balance, 30) ? "Успех" : "Ошибка")
        << ", баланс: " << balance << " (ожид: Успех, 70)\n";

    std::cout << "Снятие 80 с 70: " << (finishRide(balance, 80) ? "Успех" : "Ошибка")
        << ", баланс: " << balance << " (ожид: Ошибка, 70)\n";

    std::cout << "Снятие -10: " << (finishRide(balance, -10) ? "Успех" : "Ошибка")
        << ", баланс: " << balance << " (ожид: Ошибка, 70)\n";

    return 0;
}