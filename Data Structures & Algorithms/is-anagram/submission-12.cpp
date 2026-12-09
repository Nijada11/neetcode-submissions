class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;

        int count[26] = {0};
        for (int i = 0; i < s.size(); i++) {
            count[s[i] - 'a']++;   // letter seen in s → +1
            count[t[i] - 'a']--;   // letter seen in t → -1
        }
        for (int c : count) {
            if (c != 0) return false;
        }
        return true;
    }
};