class Solution {
public:
    int minStartValue(vector<int>& nums) {
    int minsum=0;
    int sum=0;
    for(int x: nums){
        sum+=x;
        if(sum<minsum){
            minsum=sum;
        }
    }
    return 1-minsum;
    }
};