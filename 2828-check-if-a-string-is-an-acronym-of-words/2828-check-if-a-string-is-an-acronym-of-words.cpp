class Solution {
public:
    bool isAcronym(vector<string>& words, string s) {
        int n = s.size();
        if(n!=words.size()){
            return false;
        }
        for(int i = 0; i<n; i++){
            for(int j = 0; j<1;j++){ 
                if(words[i][j]!=s[i]){
                    return false;
                }
        }
    }
    return true;
    }
};