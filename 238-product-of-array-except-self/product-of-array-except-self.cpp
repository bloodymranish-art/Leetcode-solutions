class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();

        vector<int> pre(n);
        vector<int> suf(n);
        vector<int> ans(n);

        pre[0] = nums[0];

        for(int i = 1; i < n; i++) {
            pre[i] = nums[i] * pre[i-1];
        }

        suf[n-1] = nums[n-1];

        for(int i = n-2; i >= 0; i--) {
            suf[i] = nums[i] * suf[i+1];
        }

        for(int i = 0; i < n; i++) {

            if(i == 0)
                ans[i] = suf[i+1];

            else if(i == n-1)
                ans[i] = pre[i-1];

            else
                ans[i] = pre[i-1] * suf[i+1];
        }

        return ans;
    }
};
// for(int i=1;i<nums.size();i++){
//     pre[i]=nums[i]*pre[i-1];
//     suf[i]=nums[i]*suf[i+1];
//     if(i==1) ans[i]=pre[1];
//     if(i=n-1) ans[i]=pre[n-1];
//     else ans[i]=pre[i-1]*suf[i+1]
// }