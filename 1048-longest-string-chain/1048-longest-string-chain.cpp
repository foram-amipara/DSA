class Solution {
public:
    static bool compareBySize(const string &a, const string &b) {
        return a.size() < b.size();
    }
    int longestStrChain(vector<string> &words) {
        sort(words.begin(), words.end(), compareBySize);

        unordered_map<string ,int> dp;
        int ans=0;
        for(int i=0;i<words.size();i++){
            string curr=words[i];
            int currLongest=1;
            for(int j=0;j<curr.length();j++){
                string prev=curr.substr(0,j)+curr.substr(j+1);
                if(dp.count(prev)){
                    if(currLongest<dp[prev]+1){
                        currLongest=dp[prev]+1;
                    }
                    
                }
            }
            dp[curr]=currLongest;
            if(ans<currLongest){
                ans=currLongest;
            }
        }
        return ans;
    }
};