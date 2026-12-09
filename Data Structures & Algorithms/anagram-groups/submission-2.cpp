class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;
        groups.reserve(strs.size());             

        for (string& word : strs) {
            string key(26, 0);                    
            for (char c : word) {
                key[c - 'a']++;                   
            }
            groups[key].push_back(move(word));   
        }

        vector<vector<string>> answer;
        answer.reserve(groups.size());
        for (auto& [key, group] : groups) {
            answer.push_back(move(group));        
        }
        return answer;
    }
};