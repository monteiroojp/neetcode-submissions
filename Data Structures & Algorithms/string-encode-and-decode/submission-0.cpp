class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded;
        for(string s:strs){
            encoded += to_string(s.size());
            encoded.push_back('#');
            for(int i=0; i<s.size(); i++) encoded.push_back(s[i]);
        }

        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> decoded;
        bool isWord = false;
        string aux;
        string word;
        int size = 0;
        for(int i=0; i<s.size(); i++){
            if(!isWord && s[i] != '#') aux.push_back(s[i]);
            else if(!isWord && s[i] == '#'){
                size = stoi(aux);
                aux.resize(0);
                
                if(size == 0) decoded.push_back("");
                else isWord = true;
            }
            else if(isWord && size > 0){
                word.push_back(s[i]);
                size--;
                
                if(size == 0){
                    isWord = false;
                    decoded.push_back(word);
                    word.resize(0);
                }
            }
            
        }

        return decoded;
    }

};
