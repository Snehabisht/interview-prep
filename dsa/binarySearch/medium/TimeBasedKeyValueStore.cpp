/*
    https://leetcode.com/problems/time-based-key-value-store/
*/
class TimeMap {
    unordered_map<string, vector<pair<int,string>>> keyValueAtTimestamp;
public:
    TimeMap() {
        
    }
    
    // TC: O(1 )
    void set(string key, string value, int timestamp) {
        keyValueAtTimestamp[key].push_back({timestamp, value});
    }
    
    // TC: O(logN)
    string get(string key, int timestamp) {
        auto it = keyValueAtTimestamp.find(key);
        if(it != keyValueAtTimestamp.end()){
            auto &timestampValues = it->second;
            if(timestampValues[0].first > timestamp) return "";
            int lo = 0, hi = timestampValues.size();
            while(lo<(hi-1)){
                int mid = lo + (hi-lo)/2;
                if(timestampValues[mid].first <= timestamp){
                    lo = mid;
                } else {
                    hi = mid;
                }
            }
            return timestampValues[lo].second;
        } 
        return "";
    }
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */