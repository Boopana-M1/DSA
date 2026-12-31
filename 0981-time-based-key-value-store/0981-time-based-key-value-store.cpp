class TimeMap {
public:
    unordered_map<string,vector<pair<int,string>>>mpp;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mpp[key].push_back({timestamp,value});
    }
    
    string get(string key, int timestamp) {
        if(mpp.find(key)==mpp.end())return "";
        auto &arr = mpp[key];
        string ans = "";
        int low=0,high  = arr.size()-1;
        while(low<=high)
        {
            int mid = low+(high-low)/2;
            if(arr[mid].first<=timestamp)
            {
                ans = arr[mid].second;
                low = mid+1;
            }
            else high = mid-1;
        }
        return ans;
    }
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */