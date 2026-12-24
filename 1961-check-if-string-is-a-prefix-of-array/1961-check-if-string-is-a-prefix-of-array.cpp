


class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n= words.size();
        string  sentence = "";

        for(int i =0 ;i< n ;i++){
            sentence = sentence + words[i];
            if(sentence == s){
                return true;
            }

        }

        // for(int j=0;j<s.size() ; j++){
        //     if(sentence[j]!=s[j]){
        //         return false;
        //     }
        // }
        // return true;
        return false;
    }
};