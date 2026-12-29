class Solution {
public:
    bool checkValidString(string s) {
        set<int> worlds = {0};
        for (int i = 0; i < s.size(); i++) {
            int size = worlds.size();
            vector<int> diff;
            if (s[i] == '*') diff = {-1,0,1};
            else if (s[i] == ')') diff = {-1};
            else diff = {1};
            set<int> new_world;
            for (int ele : worlds) {
                for (int d : diff) {
                    if (ele + d >= 0) new_world.insert(ele+d); 
                }
            }
            worlds = new_world;
        }
        return find(worlds.begin(), worlds.end(), 0) != worlds.end();
    }
};
