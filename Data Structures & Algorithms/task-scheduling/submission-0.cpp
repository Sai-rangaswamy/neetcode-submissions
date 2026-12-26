class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> freq(26,0);
        priority_queue<int> pq;
        queue<pair<int,int>> q;

        for(int i = 0;i <tasks.size();i++){
            freq[tasks[i] - 'A']++;
        }
        for(int a : freq){
            if(a > 0){
                pq.push(a);
            }
        }
        int time = 0;
        while(!pq.empty() || !q.empty()){
            time++;
            if(!q.empty() && q.front().second <= time){
                pq.push(q.front().first);
                q.pop();
            }
            if(!pq.empty()){
                int remaining = pq.top();
                pq.pop();

                remaining--;
                if(remaining > 0){
                    q.push({remaining,time+n+1});
                }
            }
        }
        return time;

    }
};
