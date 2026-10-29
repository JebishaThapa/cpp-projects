#include <iostream>
#include <vector>
#include <unordered_set>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int n, m;

    if (!(std::cin >> n)) return 0;
    std::vector<int> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    if (!(std::cin >> m)) return 0;
    std::unordered_set<int> set_b;
    for (int i = 0; i < m; i++) {
        int val;
        std::cin >> val;
        set_b.insert(val);
    }

    std::vector<int> result;
    std::unordered_set<int> seen;

    for (int i = 0; i < n; i++) {
        if (set_b.count(a[i]) && !seen.count(a[i])) {
            result.push_back(a[i]);
            seen.insert(a[i]);
        }
    }

    if (result.empty()) {
        std::cout << "NONE";
    } else {
        for (size_t i = 0; i < result.size(); i++) {
            std::cout << result[i];
            if (i < result.size() - 1) {
                std::cout << " ";
            }
        }
    }

    return 0;
}
