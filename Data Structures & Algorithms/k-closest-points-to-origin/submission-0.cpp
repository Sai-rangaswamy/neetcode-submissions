class Solution {
   public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int, pair<int, int>>> pq;
        for(int i = 0;i < points.size();i++){
            int x = points[i][0];
            int y = points[i][1];
            int dis = x*x + y*y;
            pq.push({dis,{x,y}});
            while(pq.size() > k){
                pq.pop();
            }
        }
        vector<vector<int>> ans;

        while(!pq.empty()) {
            ans.push_back({pq.top().second.first, pq.top().second.second});
            pq.pop();
        }

        return ans;
        
        // for (int i = 0; i < points.size(); i++) {
        //     while (j < points[0].size()) {
        //         int dis = sqrt((0 - points[i][j]) * *2 + (0 - points[i][j + 1]) * *2);
        //         pq.push(dis, {points[i][j], points[i][j + 1]});
        //         j = j + 2;
        //     }
        // }
        // vector<vector<int>> ans;
        // for (int i = 0; i < k; i++) {
        //     ans.push_back(pq.top());
        //     pq.pop();
        // }
        // return ans;
    }
};
