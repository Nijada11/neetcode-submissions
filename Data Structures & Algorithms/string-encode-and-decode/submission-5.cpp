class Solution {
public:
    string encode(vector<string>& strs) {
        size_t total = 0;
        for (const string& w : strs) total += w.size() + 4;
        string out;
        out.reserve(total);
        for (const string& w : strs) {
            out += to_string(w.size());
            out += '#';
            out += w;
        }
        return out;
    }

    vector<string> decode(string s) {
        vector<string> result;
        size_t i = 0, n = s.size();
        while (i < n) {
            size_t len = 0;
            while (s[i] != '#') {
                len = len * 10 + (s[i] - '0');
                ++i;
            }
            ++i;
            result.emplace_back(s, i, len);
            i += len;
        }
        return result;
    }
};