#include <iostream> // Для std::cout, std::cin, std::endl
#include <vector>   // Для std::vector
#include <limits>   // Для std::numeric_limits<int>::min()
#include <stdexcept> // Для std::runtime_error

int findMax(const std::vector<int>& list) {
    if (list.empty()) {
        throw std::runtime_error("Список пуст.");
    }

    int currentMax = std::numeric_limits<int>::min(); // Инициализируем мин
    for (int value : list) {
        if (value > currentMax) {
            currentMax = value;
        }
    }
    return currentMax;
}

int main() {
    std::vector<int> empty_numbers = {};
    try {
        int max_val = findMax(empty_numbers);
        std::cout << "Максимум в пустом списке: " << max_val << std::endl;
    } catch (const std::runtime_error& e) {
        std::cerr << "Ошибка при поиске максимума в пустом списке: " << e.what() << std::endl;
    }

    return 0;
}
