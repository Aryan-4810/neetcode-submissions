class Solution {
   public:
    bool isAnagram(string s, string t) {
        unordered_map<int, int> count;
        if (s.length() != t.length()) return false;
        for (int i = 0; i < s.length(); i++) {
            count[s[i]]++;
            count[t[i]]--;
        }
        for (auto& [ch, freq] : count) {
            if (freq != 0) return false;
        }
        return true;
    }
};
