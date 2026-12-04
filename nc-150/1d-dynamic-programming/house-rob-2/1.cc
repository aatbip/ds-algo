/*You are a professional robber planning to rob houses along a street. Each house has a certain amount of money stashed.
 * All houses at this place are arranged in a circle. That means the first house is the neighbor of the last one.
 * Meanwhile, adjacent houses have a security system connected, and it will automatically contact the police if two
 * adjacent houses were broken into on the same night. Given an integer array nums representing the amount of money of
 * each house, return the maximum amount of money you can rob tonight without alerting the police.
 *
 * Solution- Solved using top down memoization technique.
 *
 * Time complexity- O(n)
 * Space complexity- O(n), recursion stack goes upto depth 'n'.
 * */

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
