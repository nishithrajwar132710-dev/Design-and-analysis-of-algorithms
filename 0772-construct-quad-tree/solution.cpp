
class Solution {
public:

    Node* solve(vector<vector<int>>& grid,
                int r, int c, int size) {

        // Check if this square has the same value
        int value = grid[r][c];
        bool same = true;

        for (int i = r; i < r + size; i++) {
            for (int j = c; j < c + size; j++) {

                if (grid[i][j] != value) {
                    same = false;
                    break;
                }
            }

            if (!same) {
                break;
            }
        }

        // All values are same -> leaf node
        if (same) {
            return new Node(value, true);
        }

        // Otherwise divide into 4 parts
        int half = size / 2;

        Node* root = new Node(1, false);

        // Top-left
        root->topLeft =
            solve(grid, r, c, half);

        // Top-right
        root->topRight =
            solve(grid, r, c + half, half);

        // Bottom-left
        root->bottomLeft =
            solve(grid, r + half, c, half);

        // Bottom-right
        root->bottomRight =
            solve(grid, r + half, c + half, half);

        return root;
    }

    Node* construct(vector<vector<int>>& grid) {
        int n = grid.size();

        return solve(grid, 0, 0, n);
    }
};


