#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
  void dfs(vector<vector<int>> &grid, int r, int c, int &temp) {
    if (r < 0 || c < 0 || r > grid.size() - 1 || c > grid[0].size() - 1 || grid[r][c] == 0) {
      return;
    }
    grid[r][c] = 0;
    temp += 1;
    dfs(grid, r + 1, c, temp);
    dfs(grid, r - 1, c, temp);
    dfs(grid, r, c + 1, temp);
    dfs(grid, r, c - 1, temp);
  }

public:
  int max_area(vector<vector<int>> &grid) {
    int area = 0;
    int temp = 0;
    int row = grid.size();
    int col = grid[0].size();
    for (int i = 0; i < row; i++) {
      for (int j = 0; j < col; j++) {
        dfs(grid, i, j, temp);
        area = max(area, temp);
        temp = 0;
      }
    }
    return area;
  }
};

int main(void) {
  vector<vector<int>> grid = {{0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0}, {0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 0, 0, 0},
                              {0, 1, 1, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0}, {0, 1, 0, 0, 1, 1, 0, 0, 1, 0, 1, 0, 0},
                              {0, 1, 0, 0, 1, 1, 0, 0, 1, 1, 1, 0, 0}, {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0},
                              {0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 0, 0, 0}, {0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0}};

  Solution s;
  cout << "res: " << s.max_area(grid) << "\n";
}
