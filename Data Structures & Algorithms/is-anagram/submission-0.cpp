class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char, int> appearS;
        map<char, int> appearT;

        if(s.size() != t.size()) return false;

        for(int i=0; i<s.size(); i++){
            appearS[s[i]]++;
            appearT[t[i]]++;
        }

        for(auto it:appearS){
            int key = it.first;
            int freq = it.second;

            if(!appearT.contains(key) || freq != appearT[key]) return false;
        }

        return true;
    }
};
