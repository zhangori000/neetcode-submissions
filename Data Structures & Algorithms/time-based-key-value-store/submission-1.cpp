class TimeMap {
public:
    unordered_map<string, vector<pair<int, string>>> note;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        note[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        auto& values = note[key];
        auto it = upper_bound(values.begin(), values.end(), timestamp, [](int t, pair<int, string> p) {
            return t < p.first;
        });
        return (it != values.begin()) ? (it-1)->second : "";
    }
};
