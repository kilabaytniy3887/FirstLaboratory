#include <iostream>
#include <vector>

int main() {
    std::vector<int> values = {1, 2, 3, 4, 5};
    int sum = 0;
    for (int v : values) {
        sum += v;
    }
    std::cout << "Result: " << sum << std::endl;
    return 0;
}
