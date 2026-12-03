#include <iostream>
#include <unordered_map>
#include <vector>

// AI-assisted example: find indices of two numbers with a given sum.
int main() {
    int n, target;
    std::cout << "Enter number of elements: ";
    if (!(std::cin >> n) || n < 0) return 1;
    std::vector<int> nums(n);
    std::cout << "Enter elements: ";
    for (int &x : nums) std::cin >> x;
    std::cout << "Enter target: ";
    std::cin >> target;
    std::unordered_map<int, int> seen;
    for (int i = 0; i < n; ++i) {
        int need = target - nums[i];
        if (seen.count(need)) {
            std::cout << "Indices: " << seen[need] << " " << i << "\n";
            return 0;
        }
        seen[nums[i]] = i;
    }
    std::cout << "No pair found\n";
}
