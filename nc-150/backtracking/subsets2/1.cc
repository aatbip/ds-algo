#include <algorithm>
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
