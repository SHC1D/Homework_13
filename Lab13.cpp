#include "Lab14.h"
#include <iostream>
#include <string>

using namespace std;

int main() {

    cout << "--- Задача 1 ---\n";
    string candidateStr = readNonEmptyLine("Введите строку символов (без пробелов или любую фразу, например 'aboba'): ");

    cout << "[Контрольный вывод] Введена строка: \"" << candidateStr << "\"\n";

    if (isPalindrome(candidateStr)) {
        cout << "Результат: Строка \"" << candidateStr << "\" ЯВЛЯЕТСЯ палиндромом.\n\n";
    }
    else {
        cout << "Результат: Строка \"" << candidateStr << "\" НЕ ЯВЛЯЕТСЯ палиндромом.\n\n";
    }

    cout << "--- Задача 2 ---\n";
    string bracketStr = readNonEmptyLine("Введите строку, содержащую скобки (например, '{(a+b)*[c-d]}'): ");

    cout << "[Контрольный вывод] Введена строка: \"" << bracketStr << "\"\n";

    if (checkBracketsBalance(bracketStr)) {
        cout << "Результат: Баланс скобок СОБЛЮДЕН (Есть баланс).\n";
    }
    else {
        cout << "Результат: Баланс скобок НАРУШЕН (Нет баланса).\n";
    }

    return 0;
}