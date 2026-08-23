class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>, vector<string>> res;
        for (const string& s : strs){
            vector<int> count(26,0);
            for(char c: s){
                count[c - 'a']++;
            }
            res[count].push_back(s);
        }
        vector<vector<string>> result;
        for(const auto& entry : res){
            result.push_back(entry.second);
        }
        return result;
    }
};
