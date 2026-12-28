class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        for (int i = 0; i < nums.size(); i++) {
            freq[nums[i]]++;
        }
        vector<pair<int,int>> pairs(freq.begin(), freq.end());
        
        int lo = 0;
        int hi = (int)pairs.size() - 1;
        std::mt19937 rng(std::random_device{}());
        while (true) {
            int p = std::uniform_int_distribution<int>(lo, hi)(rng);
            swap(pairs[p], pairs[hi]);
            int a = lo;
            int b = lo;
            int c = hi-1;
            while(b <= c) {
                if (pairs[b].second > pairs[hi].second) swap(pairs[a++], pairs[b++]);
                else if (pairs[b].second < pairs[hi].second) swap(pairs[b], pairs[c--]);
                else b++;
            }
            swap(pairs[hi], pairs[b]);
            // afterwards, either b++ or c--, so c == b-1
            if (k-1 >= a && k-1 <= b) break;
            else if (k-1 < a) hi = a-1;
            else lo = b;
        }
        vector<int> ans;
        for (int i = 0; i < k; i++) {
            ans.push_back(pairs[i].first);
        }
        return ans;
    }
};
