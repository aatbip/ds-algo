/*90. Subsets II-
 *Given an integer array nums that may contain duplicates, return all possible subsets (the power set).
 *The solution set must not contain duplicate subsets. Return the solution in any order.
 *
 * Solution- Solved using recursive BT. Same as the Subsets problem but need the condition to check if previous index
 * and current index number are equal in the array, if equal then skip the path.
 *
 * Time complexity- O(n * 2^n), there are '2^n' possible subsets so `bt` is called for '2^n' times and 'n' times array
 * `path` is copied to `res` in `res.push_back(path)`. Space complexity- O(n), recursive call stack (function stack
 * frame) depth
 * */

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
  vector<vector<int>> res;
  void bt(vector<int> &nums, vector<int> &path, int start) {
    res.push_back(path);
    for (int j = start; j < nums.size(); j++) {
      if (j > start && nums[j] == nums[j - 1])
        continue;
      path.push_back(nums[j]);
      bt(nums, path, j + 1);
      path.pop_back();
    }
  }

public:
  vector<vector<int>> subsets2(vector<int> &nums) {
    sort(nums.begin(), nums.end());
    vector<int> path;
    bt(nums, path, 0);
    return res;
  }
};

int main(void) {
  Solution s;
  std::vector<int> nums = {1, 2, 2};
  std::vector<std::vector<int>> res = s.subsets2(nums);
  for (int i = 0; i < res.size(); i++) {
    for (int j = 0; j < res[i].size(); j++) {
      cout << res[i][j] << " ";
    }
    cout << "\n";
  }
}
