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
        } else{
            parent[px] = py;
            size[py] += size[px];
        }

        return true;
    }
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        //It is mathematically impossible to have exactly \(n-1\) valid edges, no cycles, and more than one connected component.
        if(edges.size()!=n-1) return false;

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

        return true;
    }
};
