#include <algorithm>
#include <vector>
using namespace std;

class Solution {
  vector<int> cache;
  int recurse(vector<int> &nums, int k, int end) {
    if (k >= end)
      return 0;
    if (cache[k] != -1)
      return cache[k];
    return cache[k] = max(nums[k] + recurse(nums, k + 2, end), recurse(nums, k + 1, end));
  }

public:
  int max_rob(vector<int> &nums) {
    if (nums.size() == 1)
      return nums[0];
    cache.assign(nums.size() + 1, -1);
    int a = recurse(nums, 1, nums.size());
    cache.assign(nums.size() + 1, -1);
    return max(a, recurse(nums, 0, nums.size() - 1));
  }
};
