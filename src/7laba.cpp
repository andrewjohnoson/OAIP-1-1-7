#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>

int menu(void);
void solveFirstProblem(void);
int inputForMenu(void);
int inputNatural(void);
void swapMinMax(float**, int, int);
void randomFloatMatrix(float**, int, int, float range = 20, float offset = -10);
void printMatrix(float**, int, int);
void solveSecondProblem(void);
int findFirstLetter(char*, char);
void inputCharArray(char*, int);

int main()
{
    setlocale(LC_ALL, "rus");
    while (1) {
        switch (menu()) {
            case 1:
                std::cout << "Задача: поменять местами максимальный и минимальный элементы данной квадратной матрицы." << std::endl;
                solveFirstProblem();
                break;
            case 2:
                std::cout << "Задача: Дана строка. Определить количество слов в исходной строке, начинающихся на заданную букву." << std::endl;
                solveSecondProblem();
                break;
            case 3:
                std::cout << "Выход.";
                return 0;
        }
    }
    return 0;
}


/* Реализация меню */

int menu(void) {
    std::cout << "Введите одно из чисел:" << std::endl << "1 - решить 1-ю задачу" << std::endl <<
    "2 - решить 2-ю задачу" << std::endl << "3 - выйти из программы." << std::endl;
    int number = inputForMenu();
    
    return number;
}

/* Решение первой подзадачи. */

void solveFirstProblem(void) {
    srand(time(0));

    int n, m;
    std::cout << "Введите размеры массива (натуральные числа, вводятся в разных строчках):" << std::endl;
    n = inputNatural();
    m = inputNatural();
    
    float** a = new float*[n];

    for (int i = 0; i < n; i++) {
        a[i] = new float[m];
    }

    randomFloatMatrix(a, n, m);

    std::cout << "Исходная матрица:" << std::endl;
    printMatrix(a, n, m);
    std::cout << std::endl;

    swapMinMax(a, n, m);


    std::cout << "Изменённая матрица:" << std::endl;
    printMatrix(a, n, m);

    for (int i = 0; i < n; i++) {
        delete []a[i];
    }
    delete []a;
    return;
}

int inputForMenu(void) {
    int x;
    while (!(std::cin >> x) || (std::cin.peek() != '\n') || x < 1 || x > 3) {
        std::cout << "Число должно быть от 1 до 3. Повторите ввод." << std::endl;
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
    return x;
}

int inputNatural(void) {
    int x;
    while (!(std::cin >> x) || (std::cin.peek() != '\n') || x <= 0) {
        std::cout << "Число должно быть натуральным. Повторите ввод." << std::endl;
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
    return x;
}

void swapMinMax(float **matrix, int n, int m) {
    int xMax[2] = {}, xMin[2] = {};
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (matrix[i][j] > matrix[xMax[0]][xMax[1]]) {
                xMax[0] = i;
                xMax[1] = j;
            }

            if(matrix[i][j] < matrix[xMin[0]][xMin[1]]) {
                xMin[0] = i;
                xMin[1] = j;
            }
        }
    }

    float temp = matrix[xMax[0]][xMax[1]];
    matrix[xMax[0]][xMax[1]] = matrix[xMin[0]][xMin[1]];
    matrix[xMin[0]][xMin[1]] = temp;
    
    return;
}

void randomFloatMatrix(float** matrix, int n, int m, float range, float offset) {
    srand(time(0));
    // matrix = new float*[n];
    // for (int i = 0; i < n; i++) {
    //     matrix[i] = new float[m];
    // }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            matrix[i][j] = (((float) rand()) / (RAND_MAX + 1.0)) * range + offset;
        }
    }

    return;
}

void printMatrix(float** matrix, int n, int m) {
    for (int i = 0 ; i < n; i++) {
        for (int j = 0; j < m; j++) {
            std::cout << matrix[i][j] << " ";
        }
        std::cout << std::endl;
    }
    std::cout << std::endl;

    return;
}

/* Решение второй подзадачи. */

void solveSecondProblem(void) {
    char* str = new char[101];
    inputCharArray(str, 101);
    std::cout << "Введите букву которую мы хотим искать первой в словах:" << std::endl;
    char ch;
    std::cin >> ch;

    int k = findFirstLetter(str, ch);

    std::cout << "Количество букв " << ch << " в строке: ";
    std::cout << k << std::endl;

    return;
}

int findFirstLetter(char* str, char ch) {
    int k = 0;
    int kolChar = 1;
    int len = strlen(str);
    for (int i = 0; i < len; i++) {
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

void inputCharArray(char* str, int size) {
    std::cout << "Введите строку (размер не более " << size << " символов):" << std::endl;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cin.getline(str, size);

    return;
}
