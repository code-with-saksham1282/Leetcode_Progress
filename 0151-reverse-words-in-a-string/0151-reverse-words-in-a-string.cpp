class Solution {
public:
    string reverseWords(string s) {
        stringstream ss(s);
        string word;
        vector<string> arr;
        while(ss>>word){
            arr.push_back(word);
        }
        int n = arr.size();
        string ans = "";
        for(int i = n-1; i>=0;i--){
            ans+=arr[i];
            if(i>0){
                ans+=" ";
            }
        }
        return ans;
    }
};