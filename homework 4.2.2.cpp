// homework 4.2.2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <vector>

int fibonacci(int n) {
    if (n <= 0) return 0;
    if (n == 1) return 1;

    std::vector<int> fib(n + 1);
    fib[0] = 0;
    fib[1] = 1;

    for (int i = 2; i <= n; i++) {
        fib[i] = fib[i - 1] + fib[i - 2];
    }
    return fib[n];
}

int main() {
    setlocale(LC_ALL, "RUS");
    int n;
    std::cout << "Введите номер числа Фибоначчи: ";
    std::cin >> n;
    if (n < 0) {
        std::cout << "Номер должен быть неотрицательным!" << std::endl;
    }
    else {
        std::cout << "F(" << n << ") = " << fibonacci(n) << std::endl;
    }

    return 0;
}