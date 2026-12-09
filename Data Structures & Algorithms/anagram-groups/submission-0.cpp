class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;

        for (const string& word : strs) {
            int count[26] = {0};
            for (char c : word) {
                count[c - 'a']++;
            }

            string key;
            for (int c : count) {
                key += to_string(c) + '#';
            }

            groups[key].push_back(word);
        }

        vector<vector<string>> answer;
        for (auto& [key, group] : groups) {
            answer.push_back(group);
        }
        return answer;
    }
};