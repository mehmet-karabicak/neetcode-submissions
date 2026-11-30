class Solution {
private:
    int find(vector<int>& parent, int x){
        while(parent[x]!=x){
            x = parent[x];
        }
        return x;
    }

    bool unite(vector<int>& parent, vector<int>& size, int x, int y){
        int xParent = find(parent, x);
        int yParent = find(parent, y);

        if(xParent==yParent) return false;

        if(size[xParent]>=size[yParent]){
            parent[yParent] = xParent;
            size[xParent] += size[yParent];
        } else{
            parent[xParent] = yParent;
            size[yParent] += size[xParent];
        }
        
        return true;
    }


public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = static_cast<int>(edges.size()+1);

        vector<int> parent(n+1);
        for(int i=0; i<=n; ++i){
            parent[i] = i;
        }

        vector<int> size(n+1, 1);

        for(const auto& edge: edges){
            bool check = unite(parent, size, edge[0],edge[1]);

            if(!check) return edge;
        }

        return {};
    }
};