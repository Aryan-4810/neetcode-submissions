class Solution {
   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mpp;
        for (auto x : nums) {
            mpp[x]++;
        }
        vector<pair<int, int>> v(mpp.begin(), mpp.end());
        sort(v.begin(), v.end(), [](auto& a, auto& b) { return a.second > b.second; });
        vector<int> temp;
        for (int i = 0; i < k; i++) {
            temp.push_back(v[i].first);
        }
        return temp;
    }
};
