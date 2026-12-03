class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> pref(n, 1);
        vector<int> suf(n, 1);
        
        for (int i = 1; i < n; i++) {
            pref[i] = pref[i - 1] * nums[i - 1];
        }
        for (int j = n - 2; j >= 0; j--) {
            suf[j] = suf[j + 1] * nums[j + 1];
        }
        
        vector<int> ans(n, 1);
        for (int A = 0; A < n; A++) {
            ans[A] = pref[A] * suf[A];
        } 
        return ans;
    }
};
