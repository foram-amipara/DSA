class Solution {
    unordered_map<string, int> steps;
    vector<vector<string>> ans;
    string bWord;

    void dfs(string word, vector<string>& seq) {
        if (word == bWord) {
            reverse(seq.begin(), seq.end());
            ans.push_back(seq);
            reverse(seq.begin(), seq.end());
            return;
        }
        int currStep = steps[word];
        for (int i = 0; i < word.length(); i++) {
            char original = word[i];
            for (char ch = 'a'; ch <= 'z'; ch++) {
                word[i] = ch;
                if (steps.find(word) != steps.end() && steps[word] == currStep - 1) {
                    seq.push_back(word);
                    dfs(word, seq);
                    seq.pop_back();
                }
            }
        word[i] = original;
        }
    }

public:
    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> st(wordList.begin(), wordList.end());
        if (st.find(endWord) == st.end()) return {};

        bWord = beginWord;
        queue<string> q;
        q.push(beginWord);
        steps[beginWord] = 1;
        st.erase(beginWord);

        while (!q.empty()) {
            string curr = q.front();
            q.pop();
            if (curr == endWord) break;
            int currStep = steps[curr];
            for (int i = 0; i < curr.length(); i++) {
                char original = curr[i];
                for (char ch = 'a'; ch <= 'z'; ch++) {
                    curr[i] = ch;
                    if (st.find(curr) != st.end()) {
                        q.push(curr);
                        st.erase(curr);
                        steps[curr] = currStep + 1;
                    }
                }
                curr[i] = original;
            }
        }
        if (steps.find(endWord) != steps.end()) {
            vector<string> seq = {endWord};
            dfs(endWord, seq);
        }

        return ans;
    }
};