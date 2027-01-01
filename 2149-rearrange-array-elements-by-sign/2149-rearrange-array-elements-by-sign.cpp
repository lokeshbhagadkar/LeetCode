class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        //1st of jan
        // try to mainatain 365 streak--->
        //target Google
        //
        //Target to Hit atleast 300 D consistency
        //
        //
        //
        //01/01/2027
          int n = nums.size();

        vector<int> ans(n);

        int pos = 0;
        int neg = 1;

        for (int i = 0; i < n; i++) {
            if (nums[i] > 0) {
                ans[pos] = nums[i];
                pos += 2;
            }
            else {
                ans[neg] = nums[i];
                neg += 2;
            }
        }

        return ans;
    
    }
};