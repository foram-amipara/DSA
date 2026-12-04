class Solution {
public:
    int minMutation(string startGene, string endGene, vector<string>& bank) {
        unordered_set<string> st(bank.begin(),bank.end());
        if(st.find(endGene)==st.end()){
            return -1;
        }
        queue<pair<string,int>> q;
        q.push({startGene,0});
        st.erase(startGene);
        vector<char> helper{'A','C','G','T'};
        while(!q.empty()){
            string curr=q.front().first;
            int ans=q.front().second;
            q.pop();
            if(curr==endGene){
                return ans;
            }
            for(int i=0;i<curr.size();i++){
                char ch=curr[i];
                for(int j=0;j<helper.size();j++){
                    curr[i]=helper[j];
                    if(st.find(curr)!=st.end()){
                        st.erase(curr);
                        q.push({curr,ans+1});
                    }
                }
                curr[i]=ch;
            }
        }
        return -1;
    }
};