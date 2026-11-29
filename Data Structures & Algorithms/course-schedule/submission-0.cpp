class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> freq(numCourses, 0);
        vector<vector<int>> preqFor(numCourses);
        queue<int> q;

        for(auto pre: prerequisites){
            freq[pre[1]]++;
            preqFor[pre[0]].push_back(pre[1]);
        }

        for(int i=0; i<numCourses; ++i){
            if(freq[i]==0) q.push(i);
        }

        if(q.empty()) return false;

        while(!q.empty()){
            int num = q.front();
            q.pop();

            int size_ = static_cast<int>(preqFor[num].size());

            for(int i=size_-1; i>=0; --i){
                int leadTo = preqFor[num][i];

                freq[leadTo]--;

                if(freq[leadTo]==0) q.push(leadTo);

                preqFor[num].pop_back();
            }
        }

        for(int i=0; i<numCourses; ++i){
            if(freq[i]>0) return false;
        }

        return true;
    }
};
