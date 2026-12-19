class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n =words.size();
        string p ="";
        for(int i =0;i<n;i++){
            p+=words[i];
            if(p.size()>s.size()) return false;
            if(s==p){
                return true;
            }
        }
      return false;
    }
};