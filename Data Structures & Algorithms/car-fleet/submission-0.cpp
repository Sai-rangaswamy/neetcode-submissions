class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<vector<int>> cars;
        for(int i = 0;i < position.size();i++){
                cars.push_back({position[i],speed[i]});
        }
        int fleet;
        sort(cars.rbegin(),cars.rend());
        stack<double> st;
        for(int i = 0;i < position.size();i++){
            double time = (double)(target-cars[i][0])/cars[i][1];
            if(st.empty()||time > st.top()){
                st.push(time);
            }
        }
        return st.size();

    }
};
