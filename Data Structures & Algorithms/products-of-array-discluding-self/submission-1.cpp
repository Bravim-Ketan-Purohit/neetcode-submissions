class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> pre_arr;
        vector<int> post_arr;

        int pret =1, postt =1;
        for(auto i : nums){
            pret *= i;
            pre_arr.push_back(pret);
        }
        for(int i=n-1;i>=0;i--){
            postt *= nums[i];
            post_arr.push_back(postt);
        }
        reverse(post_arr.begin(),post_arr.end());

      

        vector<int> ans(n);
        ans[0] = post_arr[1];
        ans[n-1] = pre_arr[n-2];
        for(int i = 1;i<n-1;i++){
            ans[i] = pre_arr[i-1]*post_arr[i+1];
        }
        return ans;
    }
};