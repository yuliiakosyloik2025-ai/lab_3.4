//lab_3.4.cpp
//<Косило Юля>
// Лабораторна робота №3.4
// Розгалуження,задане плоскою фігурою.
// Варіант 9
#include <iostream>
#include <cmath>

int main() {
    double x, y, R;

    std::cout << "x: ";std::cin >> x;

    std::cout << "y: "; std::cin >> y;

    std::cout << "R: ";std::cin >> R;

    // Обчислюємо x^2 + y^2 один раз і зберігаємо результат
    double sum_of_squares = x * x + y * y;

    // Перевіряємо, чи належить точка хоча б одній з областей
    if ((x <= 0 && y <= 0 && sum_of_squares <= R * R) ||
        (x >= 0 && y >= 0 && y <= pow(x - 1, 2) && sum_of_squares <= R * R)) {
        
        std::cout << "Точка належить заштрихованій області. YES" << std::endl;
    } else {
        std::cout << "Точка не належить заштрихованій області. NO" << std::endl;
    }

    return 0;
}