// Kaynak: 25_fizzbuzz.cpp
#include <iostream>

int main() {
    const int N = 15;

    for (int i = 1; i <= N; ++i) {
        if (i % 15 == 0) {          // en özel koşul en başta
            std::cout << "FizzBuzz";
        } else if (i % 3 == 0) {
            std::cout << "Fizz";
        } else if (i % 5 == 0) {
            std::cout << "Buzz";
        } else {
            std::cout << i;
        }
        std::cout << (i < N ? ' ' : '\n');
    }
}
