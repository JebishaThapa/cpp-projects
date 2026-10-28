#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

int main() {
    std::vector<std::string> words = {
        "apple", "banana", "apple", "cherry", "banana", "apple"
    };

    if (words.empty()) {
        return 0;
    }

    std::sort(words.begin(), words.end());

    size_t count = 1;
    for (size_t i = 1; i < words.size(); ++i) {
        if (words[i] == words[i - 1]) {
            count++;
        } else {
            std::cout << words[i - 1] << ": " << count << " time(s)\n";
            count = 1;
        }
    }
    
    std::cout << words.back() << ": " << count << " time(s)\n";

    return 0;
}
