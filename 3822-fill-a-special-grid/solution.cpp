
class Solution {
public:

    vector<vector<int>> build(int n) {

        // Base case: 1 x 1
        if (n == 0) {
            return {{0}};
        }

        // Smaller special grid
        vector<vector<int>> small = build(n - 1);

        int half = small.size();
        int size = half * 2;

        // Number of cells in one quadrant
        int cells = half * half;

        vector<vector<int>> grid(size, vector<int>(size));

        for (int i = 0; i < half; i++) {
            for (int j = 0; j < half; j++) {

                int value = small[i][j];

                // Top-right: smallest
                grid[i][j + half] = value;

                // Bottom-right
                grid[i + half][j + half] = value + cells;

                // Bottom-left
                grid[i + half][j] = value + 2 * cells;

                // Top-left: largest
                grid[i][j] = value + 3 * cells;
            }
        }

        return grid;
    }

    vector<vector<int>> specialGrid(int n) {
        return build(n);
    }
};


