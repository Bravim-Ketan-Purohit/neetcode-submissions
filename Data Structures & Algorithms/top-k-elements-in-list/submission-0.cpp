class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> ans;
        for(int i: nums){
            ans[i]++;
        }
        vector<pair<int,int>> arr;
        for(auto& [num,cnt]: ans){
            arr.push_back({cnt,num});
        }
        sort(arr.rbegin(),arr.rend());
        vector<int> res;
        for(int i=0;i<k;i++){
            res.push_back(arr[i].second);
        }
        return res;

    }
};
