class Solution {
public:
    bool checkString(string s) {
        bool check_b = false;
        for(auto ch :s){
            if(ch=='b'){
                check_b = true;
            }

            if(ch=='a' && check_b == true){
                return false;

            }

        }
        return true;
        
    }
};