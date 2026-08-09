
class NumArray {
private:
    vector<int> nums;
    vector<int> bit;
    int n;

    // Add delta to index i
    void add(int i, int delta) {
        // Fenwick Tree uses 1-based indexing
        i++;

        while (i <= n) {
            bit[i] += delta;

            // Move to next responsible node
            i += i & (-i);
        }
    }

    // Prefix sum: nums[0] + ... + nums[i]
    int prefixSum(int i) {
        i++;

        int sum = 0;

        while (i > 0) {
            sum += bit[i];

            // Move to parent
            i -= i & (-i);
        }

        return sum;
    }

public:
    NumArray(vector<int>& nums) {
        this->nums = nums;
        n = nums.size();

        bit.resize(n + 1, 0);

        // Build Fenwick Tree
        for (int i = 0; i < n; i++) {
            add(i, nums[i]);
        }
    }

    void update(int index, int val) {
        // Difference between new and old value
        int delta = val - nums[index];

        nums[index] = val;

        // Update Fenwick Tree
        add(index, delta);
    }

    int sumRange(int left, int right) {
        return prefixSum(right) - prefixSum(left - 1);
    }
};


