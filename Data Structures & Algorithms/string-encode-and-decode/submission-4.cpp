class Solution {
public:

    string encode(vector<string>& strs) {
        int n = strs.size();
        string answer = "";
        for(int i=0;i<strs.size();i++){
            int m = strs[i].size();
            string number = to_string(m) + "#";
            answer += number + strs[i];
        }
        return answer;
    }

    vector<string> decode(string s) {
        vector<string> result;
        int i = 0;

        while (i < s.size()) {
        
            int hash = s.find('#', i);

            int len = stoi(s.substr(i, hash - i));

            result.push_back(s.substr(hash + 1, len));

            i = hash + 1 + len;
        }
        return result;
    }
};
