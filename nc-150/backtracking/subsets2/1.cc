#include <vector>
using namespace std;

class Solution {
  vector<vector<int>> res;
  void bt(vector<int> &nums, vector<int> &path, int start) {}

public:
  vector<vector<int>> subsets2(vector<int> &nums) {
    vector<int> path;
    bt(nums, path, 0);
    return res;
  }
};
