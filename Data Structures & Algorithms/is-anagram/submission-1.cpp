class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;

        unordered_map<char, int> appearS;
        unordered_map<char, int> appearT;

        for(int i=0; i<s.size(); i++){
            appearS[s[i]]++;
            appearT[t[i]]++;
        }

        for(auto it:appearS){
            char key = it.first;
            int freq = it.second;

            if(!appearS.contains(key) || freq != appearT[key]) return false;
        }

        return true;
    }
};
