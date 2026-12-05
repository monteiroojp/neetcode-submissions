class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<string> aux = strs;
        unordered_map<string, vector<string>> m;
        for(int i=0; i<strs.size(); i++){
            string str = strs[i];
            sort(str.begin(), str.end());
            m[str].push_back(strs[i]);
        }

        vector<vector<string>> retorno;
        for(auto it:m){
            retorno.push_back(it.second);
        }

        return retorno;
    }
};
