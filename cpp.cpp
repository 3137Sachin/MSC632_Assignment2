#include <iostream>

int main() {
    int x = 10;
    auto multiplier = [x](int y) {
        return x * y;
    };
    std::cout << multiplier(5) << std::endl;
    return 0;
}

#include <iostream>
#include <vector>

int main() {
    // We manually manage memory here. (Dynamic)
    std::vector<int>* numbers = new std::vector<int>{1, 2, 3};

    // Add new number
    numbers->push_back(4);

    // Print
    for (int num : *numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;

    // We delete manually to avoid leaks
    delete numbers;

    // If we try to call "numbers", it is a dangling pointer at this moment and no compile-time protection for this one.
    return 0;
}