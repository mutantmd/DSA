class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 0);
        int maxFreq = 0;

        // 1. Store the frequency of each element at its index
        for (int i = 0; i < n; i++) {
            int count = 0;
            for (int j = 0; j < n; j++) {
                if (nums[j] == nums[i]) {
                    count++;
                }
            }
            ans[i] = count;
            maxFreq = max(maxFreq, count); // Track the highest frequency
        }

        // 2. Count how many elements in the array have that max frequency
        int totalElements = 0;
        for (int i = 0; i < n; i++) {
            if (ans[i] == maxFreq) {
                totalElements++;
            }
        }

        return totalElements;
    }
};
