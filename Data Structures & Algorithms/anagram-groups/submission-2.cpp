class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>, vector<string>> h;

        for(int i=0; i<strs.size(); i++){
            vector<int> freq(26, 0);
            for(char c:strs[i]){
                freq[c-'a']++;
            }

            h[freq].push_back(strs[i]);
        }

        vector<vector<string>> out;
        for(auto it:h){
            out.push_back(it.second);
        }

        return out;
    }
};
