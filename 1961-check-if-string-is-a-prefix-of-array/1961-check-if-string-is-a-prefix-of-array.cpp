class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        string x = "";
        int n = words.size();

        for(int i = 0; i<n; i++){

            x += words[i];

            if(x == s){

                return true;
            }else if(x.size() > s.size()){

                x = "";
            }

            
        }

        return false;
        
    }
};