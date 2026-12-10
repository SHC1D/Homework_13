#include "Lab14.h"
#include <iostream>
#include <stack>
#include <queue>

using namespace std;

string readNonEmptyLine(const string& prompt) {
    string inputLine;
    while (true) {
        cout << prompt;
        if (!getline(cin, inputLine)) {
            cin.clear();
            cout << "[Ошибка] Сбой потока ввода. Повторите попытку.\n";
            continue;
        }
        if (inputLine.empty()) {
            cout << "[Предупреждение] Строка не должна быть пустой! Введите хотя бы один символ.\n";
            continue;
        }
        return inputLine;
    }
}

bool isPalindrome(const string& text) {
    cout << "[Отладка] Вызов функции isPalindrome()...\n";

    stack<char> charStack;
    queue<char> charQueue;

    for (unsigned char symbol : text) {
        if (isalnum(symbol)) {
            char normalized = static_cast<char>(tolower(symbol));
            charStack.push(normalized);
            charQueue.push(normalized);
        }
    }

    if (charStack.empty()) {
        return false;
    }

    while (!charStack.empty() && !charQueue.empty()) {
        if (charStack.top() != charQueue.front()) {
            return false;
        }
        charStack.pop();
        charQueue.pop();
    }

    return true;
}

bool isMatchingPair(char openBracket, char closeBracket) {
    return (openBracket == '(' && closeBracket == ')') ||
        (openBracket == '{' && closeBracket == '}') ||
        (openBracket == '[' && closeBracket == ']');
}

bool checkBracketsBalance(const string& expression) {
    cout << "[Отладка] Вызов функции checkBracketsBalance()...\n";

    stack<char> bracketStack;

    for (char symbol : expression) {
        if (symbol == '(' || symbol == '{' || symbol == '[') {
            bracketStack.push(symbol);
        }
        else if (symbol == ')' || symbol == '}' || symbol == ']') {
            if (bracketStack.empty()) {
                return false;
            }
            if (!isMatchingPair(bracketStack.top(), symbol)) {
                return false;
            }
            bracketStack.pop();
        }
    }

    return bracketStack.empty();
}