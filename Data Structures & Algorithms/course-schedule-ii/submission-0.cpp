class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> ans;
        vector<int> freq(numCourses, 0);
        vector<vector<int>> preqFor(numCourses);
        queue<int> q;

        for(const auto& pre: prerequisites){
            freq[pre[0]]++;
            preqFor[pre[1]].push_back(pre[0]);
        }

        for(int i=0; i<numCourses; ++i){
            if(freq[i]==0) q.push(i);
        }

        while(!q.empty()){
            int num = q.front();
            q.pop();
            ans.push_back(num);

            for(int leadTo: preqFor[num]){
                freq[leadTo]--;

                if(freq[leadTo] == 0)
                    q.push(leadTo);
            }
        }

        if(static_cast<int>(ans.size())==numCourses) return ans;

        return {};
    }
};