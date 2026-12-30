
class Solution {
public:
    int findCircleNum(vector<vector<int>>& a) {

        int n = a.size();

        vector<bool> vis(n, false);

        int province = 0;

        for (int i = 0; i < n; i++) {

            if (!vis[i]) {
                dfs(a, i, vis);
                province++;
            }
        }

        return province;
    }

    void dfs(vector<vector<int>>& a, int node,
             vector<bool>& vis) {

        vis[node] = true;

        for (int j = 0; j < a.size(); j++) {

            if (a[node][j] == 1 && !vis[j]) {

                dfs(a, j, vis);
            }
        }
    }
};
