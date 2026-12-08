class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n =strs.size();
        string ref = strs[0];
        string ans ="";
        for(int i =0;i<ref.size();i++){
            for(int j =1;j<n;j++){
                if(i>=strs[j].length() || strs[j][i]!=ref[i]){
                    return ans;
                }
            }
            ans+= ref[i];
        }
        return ans;
    }
};