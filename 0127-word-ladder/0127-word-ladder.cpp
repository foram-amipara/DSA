class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> st(wordList.begin(),wordList.end());
        if(st.find(endWord)==st.end()){
            return 0;
        }

        queue<pair<string,int>> q;
        q.push({beginWord,1});
        st.erase(beginWord);

        while(!q.empty()){
            string currWord=q.front().first;
            int ans=q.front().second;
            q.pop();
            if(currWord == endWord){
                return ans;
            }
            for(int i=0;i<currWord.size();i++){
                char ch=currWord[i];
                for(char j='a';j<='z';j++){
                    currWord[i]=j;
                    if(st.find(currWord)!=st.end()){
                        st.erase(currWord);
                        q.push({currWord,ans+1});
                    }
                }
                currWord[i]=ch;
            }

        }

        return 0;
    }
};