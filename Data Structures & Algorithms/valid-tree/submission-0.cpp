class Solution {
private:
    int find(vector<int>& parent, int x){
        if(parent[x]==x) return x;

        return parent[x] = find(parent, parent[x]);
    }

    bool unite(vector<int>& parent, vector<int>& size, int x, int y){
        int px = find(parent, x);
        int py = find(parent, y);

        if(py==px){
            return false;
        }

        if(size[px]>size[py]){
            parent[py] = px;
            size[px] += size[py];
            size[py] = 0;
        } else{
            parent[px] = py;
            size[py] += size[px];
            size[px] = 0;
        }

        return true;
    }
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<int> parent(n);
        for(int i=0; i<n; i++){
            parent[i] = i;
        }

        vector<int> size(n, 1);

        for(auto edge: edges){
            if(!unite(parent, size, edge[0], edge[1])){
                return false;
            }
        }

        int count = 0;
        for(int i=0; i<n; i++){
            if(size[i]>0) count++;

            if(count==2) return false;
        }

        return true;
    }
};
