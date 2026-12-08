class TimeMap {
public:
    unordered_map<string, vector<pair<int, string>>> m;

    TimeMap() {
    }
    
    void set(string key, string value, int timestamp) {
        m[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        if(m.find(key) == m.end()) return "";
        vector<pair<int,string>>& vals = m[key];
        pair<int, string> ts = {timestamp, ""};
        auto it = lower_bound(vals.begin(), vals.end(), ts);
        if(it!=vals.end() && it->first == timestamp) return it->second;
        if(it==vals.begin()) return "";
        it--;
        if(it!=vals.end() && it->first <= timestamp) return it->second;
        return "";
    }
};
