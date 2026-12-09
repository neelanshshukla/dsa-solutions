class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int perimeter = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1) {                                // edge cases dekho
                    if (i == 0 || grid[i - 1][j] == 0) perimeter++;     // top edge
                    if (i == n - 1 || grid[i + 1][j] == 0) perimeter++; // bottom edge
                    if (j == 0 || grid[i][j - 1] == 0) perimeter++;     // left edge
                    if (j == m - 1 || grid[i][j + 1] == 0) perimeter++; // right edge
                }
            }
        }
        return perimeter;
    }
};