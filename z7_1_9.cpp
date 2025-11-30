#include <iostream>
#include <ctime>
#include <cstdlib>

int inputNatural() {
    int x;
    while (!(std::cin >> x) || (std::cin.peek() != '\n') || x <= 0) {
        std::cout << "Число должно быть натуральным. Повторите ввод.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
    return x;
}

float** swapMinMax (float **x, int n, int m) {
    int xMax[2] = {}, xMin[2] = {};
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (x[i][j] > x[xMax[0]][xMax[1]]) {
                xMax[0] = i;
                xMax[1] = j;
            }

            if(x[i][j] < x[xMin[0]][xMin[1]]) {
                xMin[0] = i;
                xMin[1] = j;
            }
        }
    }

    float temp = x[xMax[0]][xMax[1]];
    x[xMax[0]][xMax[1]] = x[xMin[0]][xMin[1]];
    x[xMin[0]][xMin[1]] = temp;

    return x;
}

float** randomFloatMatrix(int n, int m, float range = 20, float offset = -10) {
    srand(time(0));
    float **matrix = new float*[n];
    for (int i = 0; i < n; i++) {
        matrix[i] = new float[m];
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            matrix[i][j] = (((float) rand()) / (RAND_MAX + 1.0)) * range + offset;
        }
    }

    return matrix;
}

void printMatrix(float** matrix, int n, int m) {
    for (int i = 0 ; i < n; i++) {
        for (int j = 0; j < m; j++) {
            std::cout << matrix[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

int main()
{
    srand(time(0));
    int n, m;
    float** a;
    std::cout << "Введите размеры массива (натуральные числа, вводятся в разных строчках):\n";
    n = inputNatural();
    m = inputNatural();

    a = randomFloatMatrix(n, m);

    std::cout << "Исходная матрица:\n";
    printMatrix(a, n, m);
    std::cout << "\n";

    a = swapMinMax(a, n, m);


    std::cout << "Изменённая матрица:\n";
    printMatrix(a, n, m);

    delete []a;
    return 0;
}