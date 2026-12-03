class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {

        int ROWS = heights.size();
        int COLS = heights[0].size();

        priority_queue<
            vector<int>,
            vector<vector<int>>,
            greater<vector<int>>
        > pq;

        pq.push({0, 0, 0});

        vector<vector<int>> effort(
            ROWS,
            vector<int>(COLS, INT_MAX)
        );

        effort[0][0] = 0;

        vector<pair<int,int>> directions = {
            {1,0},
            {-1,0},
            {0,1},
            {0,-1}
        };

        while (!pq.empty()) {

            auto cur = pq.top();
            pq.pop();

            int currEffort = cur[0];
            int r = cur[1];
            int c = cur[2];

            if (r == ROWS - 1 && c == COLS - 1)
                return currEffort;

            for (auto& [dr, dc] : directions) {

                int nr = r + dr;
                int nc = c + dc;

                if (
                    nr >= 0 &&
                    nr < ROWS &&
                    nc >= 0 &&
                    nc < COLS
                ) {

                    int diff = abs(
                        heights[r][c] -
                        heights[nr][nc]
                    );

                    int newEffort =
                        max(currEffort, diff);

                    if (
                        newEffort <
                        effort[nr][nc]
                    ) {

                        effort[nr][nc] =
                            newEffort;

                        pq.push({
                            newEffort,
                            nr,
                            nc
                        });
                    }
                }
            }
        }

        return 0;
    }
};