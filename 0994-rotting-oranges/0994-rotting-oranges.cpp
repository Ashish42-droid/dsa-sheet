class Solution {
public:
    int orangesRotting(vector<vector<int>>& a) {
        int n = a.size();

        if (n == 0) return 0;

        int m = a[0].size();
        int fresh = 0;
        int time = 0;

        queue<pair<int, int>> q;

        // Add all initially rotten oranges to the queue
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (a[i][j] == 2) {
                    q.push({i, j});
                }
                else if (a[i][j] == 1) {
                    fresh++;
                }
            }
        }

        int x[4] = {-1, 1, 0, 0};
        int y[4] = {0, 0, -1, 1};

        while (!q.empty() && fresh > 0) {
            int s = q.size();
            time++;

            while (s--) {
                pair<int, int> p = q.front();
                q.pop();

                int r = p.first;
                int c = p.second;

                for (int k = 0; k < 4; k++) {
                    int row = r + x[k];
                    int col = c + y[k];

                    if (valid(row, col, n, m) && a[row][col] == 1) {
                        q.push({row, col});
                        a[row][col] = 2;
                        fresh--;
                    }
                }
            }
        }

        if (fresh > 0)
            return -1;

        return time;
    }

    bool valid(int i, int j, int n, int m) {
        return (i >= 0 && i < n && j >= 0 && j < m);
    }
};