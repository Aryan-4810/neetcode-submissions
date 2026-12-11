class Solution {
   public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> mpp;
        for (auto x : nums) {
            mpp[x]++;
            if (mpp[x] > nums.size() / 2) {
                return x;
            }
        }
        return 0;
    }
};