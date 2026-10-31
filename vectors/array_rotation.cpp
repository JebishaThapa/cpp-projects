#include <iostream>
#include <vector>

void rotateRight(std::vector<int>& nums, int k) {
    int n = nums.size();
    k = k % n;
    
    std::vector<int> temp(n);
    
    for (int i = 0; i < n; i++) {
        temp[(i + k) % n] = nums[i];
    }
    
    nums = temp;
}

int main() {
    std::vector<int> nums = {1, 2, 3, 4, 5};
    int k = 2;

    rotateRight(nums, k);

    for (int num : nums) {
        std::cout << num << " ";
    }
    
    return 0;
}
