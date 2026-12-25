class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;
        for(int i = 0;i < stones.size();i++){
            pq.push(stones[i]);
        }
        int maxElement,secondMax,needToPush;
        while(pq.size() > 1){
            maxElement = pq.top();
            pq.pop();
            secondMax = pq.top();
            pq.pop();
            if(maxElement != secondMax){
                needToPush = maxElement-secondMax;
                pq.push(needToPush);
            }
            
        }
        if(pq.empty()){
            return 0;
        }
        return pq.top();
    }
};
