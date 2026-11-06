#include <iostream>
#include <vector>

std::vector<int> plusOne(std::vector<int>& digits) {
    int n = digits.size();
    
    for (int i = n - 1; i >= 0; --i) {
        if (digits[i] < 9) {
            digits[i]++;
            return digits;
        }
        digits[i] = 0;
    }
    
    digits.insert(digits.begin(), 1);
    return digits;
}

int main() {
    std::vector<int> input = {1, 2, 9};
    std::vector<int> result = plusOne(input);
    
    for (int num : result) {
        std::cout << num << " ";
    }
    std::cout << "\n";
    
    return 0;
}
