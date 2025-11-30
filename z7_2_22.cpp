#include <iostream>

int findFirstLetter(char* str, char ch) {
    int k = 0;
    int kolChar = 1;
    for (int i = 0; i < 101; i++) {
        if (str[i] == ' ') {
            kolChar = 0;
        } else {
            if (kolChar == 1) {
                if (str[i] == ch) {
                    k++;
                }
            }
        }
        kolChar++;
    }
    return k;
}

char inputChar() {
    char ch;
    std::cin >> ch;
    return ch;
}

char* inputCharArray(int size) {
    char *str = new char[size];
    std::cout << "Введите строку (размер не более " << size << " символов).";
    std::cin.getline(str, size);
    return str;
}

int main()
{
    setlocale(LC_ALL, "rus");
    char* str;
    str = inputCharArray(101);
    std::cout << "Введите букву которую мы хотим искать первой в словах:\n";
    char ch = inputChar();

    int k = findFirstLetter(str, ch);

    std::cout << k;
    return 0;
}