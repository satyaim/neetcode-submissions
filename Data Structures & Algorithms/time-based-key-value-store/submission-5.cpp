class TimeMap {
public:
    unordered_map<string, vector<pair<int, string>>> tm;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        tm[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        auto tmi = tm.find(key);
        if(tmi == tm.end())
            return "";


        // pass by reference to avoid vector copying
        auto& values = tmi->second;
        // find t <= timestamp
        // gives >= timestamp
        auto it = lower_bound(values.begin(), values.end(), make_pair(timestamp, ""));

        // element exists and matches
        if(it != values.end() && it->first == timestamp)
            return it->second;

        // get prev o/w
        if(it == values.begin())
            return "";

        auto prev_it = prev(it);
        return prev_it->second;
    }
};
