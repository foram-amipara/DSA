class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<int>> mp;
        for (int i = 0; i < strs.size(); i++) {
            string curr = strs[i];
            sort(curr.begin(), curr.end());
            if (mp.find(curr) == mp.end()) {
                mp[curr] = {i};
            } else {
                mp[curr].push_back(i);
            }
        }
        vector<vector<string>> ans;
        for(const pair<const string, vector<int>>& it : mp){
            vector<string> currGrp;
            for (int idx : it.second) {
                currGrp.push_back(strs[idx]);
            }
            ans.push_back(currGrp);
        }
        return ans;
    }
};