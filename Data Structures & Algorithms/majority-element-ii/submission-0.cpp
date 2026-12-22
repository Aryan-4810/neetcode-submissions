class Solution {
   public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> result;
        int count = (nums.size() / 3) + 1;
        unordered_map<int, int> mpp;
        for (auto x : nums) {
            mpp[x]++;
            if (count == mpp[x]) {
                result.push_back(x);
            }
            if (result.size() == 2) break;
        }
        sort(result.begin(), result.end());
        return result;
    }
};