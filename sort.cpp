#include <iostream>

void inputArray(float *a, int n) {
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }
}

void outputArray(float *a, int n) {
    for (int i = 0; i < n; i++) {
        std::cout << a[i] << " ";
    }
}

void sortArray(float *a, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] > a[j]) {
                int t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
        }
    }

}

int main()
{
    int n;
    std::cin >> n;
    float *a = new float[n];

    inputArray(a, n);
    sortArray(a, n);
    outputArray(a, n);

    std::cin >> n;
    float *b = new float[n];

    inputArray(b, n);
    sortArray(b, n);
    outputArray(b, n);


    return 0;
}