#pragma once
#include <string>

std::string readNonEmptyLine(const std::string& prompt);
bool isPalindrome(const std::string& text);
bool isMatchingPair(char openBracket, char closeBracket);
bool checkBracketsBalance(const std::string& expression);