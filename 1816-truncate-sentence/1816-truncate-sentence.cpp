class Solution {
public:
    string truncateSentence(string s, int k) {
        int n = s.size();
        stringstream ss(s);
        string word;
        vector<string> arr;
        while(ss>>word){
            arr.push_back(word);
        }
        string ans = "";
        for(int i = 0;i<k;i++){
            ans+=arr[i];
            if(i<k-1){
                ans+=" ";
            }
        }
        return ans;
    }
};