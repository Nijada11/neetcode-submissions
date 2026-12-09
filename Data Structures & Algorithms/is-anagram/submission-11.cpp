class Solution {
public:
    bool isAnagram(string s, string t) {
        map<int,int> track;
        if(s.size() !=t.size()){
            return false;
        }
        for(int i=0;i<s.size();i++){
            pair<char,int> p (s[i],1);
            if(track.find(s[i]) != track.end()){
                track[p.first] += p.second;
            }
            else{
                
                track.insert(p);
            }
        }
        for(int i=0;i<t.size();i++){
            int often = count(t.begin(),t.end(),t[i]);
            if((track[t[i]] != often) || (track.find(t[i]) == track.end())){
                return false;
            }
        }
        return true;
    }
};
