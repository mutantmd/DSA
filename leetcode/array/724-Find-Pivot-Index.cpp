class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        vector<int> sumleft(n, 0);
        vector<int> sumright(n, 0);

        for (int i = 1; i < n; i++) {
            sumleft[i] = sumleft[i - 1] + nums[i - 1];
        }

        for (int j = n - 2; j >= 0; j--) {
            sumright[j] = sumright[j + 1] + nums[j + 1];
        }

        for (int k = 0; k < n; k++) {
            if (sumleft[k] == sumright[k]) {
                return k;
            }
        }
        return -1;
    }
};
