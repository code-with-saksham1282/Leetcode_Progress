class Solution {
public:
    int longestPalindrome(string s) {
        int freq[128] = {0};
        for(int i =0;i<s.size(); i++){
            freq[s[i]]++;
        }
        int pallong = 0;
        bool oddFound = false;
        for(int i =0;i<128; i++){
            // if(freq[i]%2==0){
            //     pallong+=freq[i];
            // }
            // else{
            //     pallong+=freq[i]-1;
            // }
            pallong+= (freq[i]/2)*2;
            if(freq[i]%2!=0){
                oddFound = true;
            }
        }
        if(oddFound){
            pallong++;
        }
        return pallong;
        // return pallong+1;
    }
};