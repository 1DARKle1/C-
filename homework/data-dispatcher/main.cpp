#include <iostream>

// Диспетчер обработки данных

// преобразования
int increase(int x) {
    return x + 5;
}

int negate(int x) {
    return -x;
}

int absolute(int x) {
    if (x < 0) {
        return -x;
    }
    return x;
}

// предикаты
bool isEven(int x) {
    return x % 2 == 0;
}

bool isPositive(int x) {
    return x > 0;
}

bool isNegative(int x) {
    return x < 0;
}

using Operation = int (*)(int);
using Predicate = bool (*)(int);

// по режиму выбираем преобразование из массива указателей на функции
Operation selectOperation(int mode) {
    Operation ops[3] = {increase, negate, absolute};
    if (mode < 1 || mode > 3) {
        return nullptr;
    }
    return ops[mode - 1];
}

// по режиму выбираем правило отбора
Predicate selectPredicate(int mode) {
    Predicate preds[3] = {isEven, isPositive, isNegative};
    if (mode < 1 || mode > 3) {
        return nullptr;
    }
    return preds[mode - 1];
}

// применяем op ко всем элементам, идем указателем от data до data + n
void transform(int* data, int n, Operation op) {
    for (int* p = data; p < data + n; ++p) {
        *p = op(*p);
    }
}

int count(const int* data, int n, Predicate pred) {
    int result = 0;
    for (const int* p = data; p < data + n; ++p) {
        if (pred(*p)) {
            ++result;
        }
    }
    return result;
}

// результаты записываем через ссылки
void statistics(const int* data, int n,
                int& sum, int& minimum, int& maximum) {
    sum = 0;
    minimum = data[0];
    maximum = data[0];
    for (const int* p = data; p < data + n; ++p) {
        sum += *p;
        if (*p < minimum) {
            minimum = *p;
        }
        if (*p > maximum) {
            maximum = *p;
        }
    }
}

void show(const int* data, int n) {
    for (int i = 0; i < n; ++i) {
        if (i > 0) {
            std::cout << ' ';
        }
        std::cout << *(data + i);
    }
    std::cout << '\n';
}

// дополнительная команда 6
void swapValues(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int data[20]{};
    int n = 0;
    std::cin >> n;
    for (int i = 0; i < n; ++i) {
        std::cin >> data[i];
    }

    int q = 0;
    std::cin >> q;
    for (int k = 0; k < q; ++k) {
        int command = 0;
        std::cin >> command;

        if (command == 1) {
            int pos = 0;
            int value = 0;
            std::cin >> pos >> value;
            if (pos < 1 || pos > n) {
                std::cout << "Invalid\n";
            } else {
                // адрес элемента с номером pos
                int* p = data + (pos - 1);
                *p = value;
                std::cout << "OK\n";
            }
        } else if (command == 2) {
            int mode = 0;
            std::cin >> mode;
            Operation op = selectOperation(mode);
            if (op == nullptr) {
                std::cout << "Invalid\n";
            } else {
                transform(data, n, op);
                show(data, n);
            }
        } else if (command == 3) {
            int mode = 0;
            std::cin >> mode;
            Predicate pred = selectPredicate(mode);
            if (pred == nullptr) {
                std::cout << "Invalid\n";
            } else {
                std::cout << count(data, n, pred) << '\n';
            }
        } else if (command == 4) {
            int sum = 0;
            int minimum = 0;
            int maximum = 0;
            statistics(data, n, sum, minimum, maximum);
            std::cout << sum << ' ' << minimum << ' ' << maximum << '\n';
        } else if (command == 5) {
            show(data, n);
        } else if (command == 6) {
            int pos1 = 0;
            int pos2 = 0;
            std::cin >> pos1 >> pos2;
            if (pos1 < 1 || pos1 > n || pos2 < 1 || pos2 > n) {
                std::cout << "Invalid\n";
            } else {
                swapValues(data[pos1 - 1], data[pos2 - 1]);
                std::cout << "OK\n";
            }
        } else {
            std::cout << "Invalid\n";
        }
    }

    return 0;
}
