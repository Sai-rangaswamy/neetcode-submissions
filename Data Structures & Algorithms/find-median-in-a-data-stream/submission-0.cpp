class MedianFinder {
public:
    priority_queue<int> maxheap;
    priority_queue<int,vector<int>,greater<int>> minheap;
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        if(maxheap.empty()){
            maxheap.push(num);
        }
        else if(maxheap.top() >= num){
            maxheap.push(num);
        }
        else{
            minheap.push(num);
        }
        if(minheap.size() < maxheap.size()+1){
            minheap.push(maxheap.top());
            maxheap.pop();
        }
        if(minheap.size() > maxheap.size()){
            maxheap.push(minheap.top());
            minheap.pop();
        }
    }
    
    double findMedian() {
        if(maxheap.size() == minheap.size()){
            return (minheap.top()+maxheap.top())/2.0;
        }
        else if(maxheap.size() > minheap.size()){
            return maxheap.top();
        }
        else if(maxheap.size() < minheap.size()){
            return minheap.top();
        }
        return 0.0;
    }
};
