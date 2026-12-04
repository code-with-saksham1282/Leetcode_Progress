class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        int min = INT_MAX; 
        for(int i = 0; i<n;i++){
            if(s[i]==s[n - i - 1] ){
               int pos = i;
                if(pos<min) min = pos;
            }
        }
        if(min==INT_MAX){
            return -1;
        }
        return min;
        
    }
};