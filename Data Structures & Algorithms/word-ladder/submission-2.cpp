class Solution {
private:
    bool checkOneDiff(string& s1, string& s2){
        int diff = 0;
        int m = static_cast<int>(s1.length());

        for(int i=0; i<m; ++i){
            if(s1[i]!=s2[i]) diff++;
            if(diff>1) return false;
        }

        return diff==1;
    }

public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        int m = (int)wordList[0].size();

        unordered_set<string> myMap;

        for(const auto& word: wordList){
            myMap.emplace(word);
        }

        queue<pair<string, int>> q;

        q.push({beginWord, 1});

        while(!q.empty()){
            auto [word, depth] = q.front();
            q.pop();

            for(int i=0; i<m; ++i){
                char org = word[i];

                for(int j=0; j<26; ++j){
                    word[i] = 'a' + j;

                    if(myMap.contains(word)){
                        if(word==endWord) return depth+1;

                        myMap.erase(word);

                        q.push({word, depth+1});
                        
                    }
                }
                word[i] = org;
            }
        }

        return 0;
    }
};
