#include <iostream>

void countElem(int arr[], int sz, int& pos, int& neg, int& zer) {
    pos = 0;
    neg = 0;
    zer = 0;

    for (int i = 0; i < sz; i++) {
        if (arr[i] > 0) {
            pos++;
        }
        else if (arr[i] < 0) {
            neg++;
        }
        else {
            zer++;
        }
    }
}

int main() {
    setlocale(LC_ALL, "ru");
    const int MAX_SZ = 100;
    int arr[MAX_SZ];
    int sz;

    std::cout << "Размер: ";
    std::cin >> sz;

    if (sz <= 0 || sz > MAX_SZ) {
        std::cout << "Ошибка размера!" << std::endl;
        return 1;
    }

    std::cout << "Элементы: ";
    for (int i = 0; i < sz; i++) {
        std::cin >> arr[i];
    }

    int pos, neg, zer;
    countElem(arr, sz, pos, neg, zer);

    std::cout << "Положительных: " << pos << std::endl;
    std::cout << "Отрицательных: " << neg << std::endl;
    std::cout << "Нулевых: " << zer << std::endl;

    return 0;
}