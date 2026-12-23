class TimeMap {
public:
    unordered_map<string,vector<pair<string,int>>> mpp;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mpp[key].push_back({value,timestamp});
    }
    
    string get(string key, int timestamp) {
        if(mpp.find(key) == mpp.end()){
            return "";
        }

        vector<pair<string,int>>& v = mpp[key];

        int low = 0;
        int high = v.size()-1;
        string ans = "";
        while(low <= high){
            int mid = low + (high-low)/2;
            if(v[mid].second <= timestamp){
                ans = v[mid].first;
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        return ans;
    }
};
