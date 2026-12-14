class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> uniques;
        int left = 0;
        int longestSub = 0;

        for(int i=0; i<s.size(); i++){
            while(uniques.count(s[i])){
                uniques.erase(s[left]);
                left++;
            }

            uniques.insert(s[i]);
            longestSub = max(longestSub, i-left+1);
        }

        return longestSub;
    }
};
