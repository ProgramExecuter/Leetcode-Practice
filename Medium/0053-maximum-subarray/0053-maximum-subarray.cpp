class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum = 0, mxSum = INT_MIN;

        for(int num : nums) {
            mxSum = max(num, mxSum);
            
            if(sum + num > 0)
                sum += num;
            else {
                sum = 0;
                continue;
            }
            mxSum = max(sum, mxSum);
        }

        return mxSum;
    }
};
