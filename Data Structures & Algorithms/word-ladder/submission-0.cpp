class Solution {
private:
    bool checkOneDiff(string& s1, string& s2){
        int diff = 0;
        int m = static_cast<int>(s1.length());

        for(int i=0; i<m; ++i){
            if(s1[i]!=s2[i]) diff++;
        }

        return diff==1;
    }

public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        int n = static_cast<int>(wordList.size());

        vector<bool> checked(n, false);

        queue<pair<string, int>> q;

        q.push({beginWord, 1});

        while(!q.empty()){
            auto [word, depth] = q.front();
            q.pop();

            for(int i=0; i<n; ++i){
                if(!checked[i]){
                    if(checkOneDiff(word, wordList[i])){
                        if(wordList[i]==endWord) return depth + 1;

                        checked[i] = true;

                        q.push({wordList[i], depth+1});
                    }
                }
            }
        }

        return 0;
    }
};
