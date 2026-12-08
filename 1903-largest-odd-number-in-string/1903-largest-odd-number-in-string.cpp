class Solution {
public:
    string largestOddNumber(string num) {
        // 2 approach
        // int n = num.size();
        // for(int i = n-1;i>=0;i--){
        //     if((num[i]-'0')%2!=0){
        //         string sub = "";
        //         for(int j =0;j<=i;j++){
        //             sub.push_back(num[j]);
        //         }
        //         return sub;
        //     }
        // }
        // return "";

        //1- optimal solution(short)
        int n = num.size();
        for(int i =n-1;i>=0;i--){
            if((num[i]-'0')%2!=0){ //(num[i]-'0')it will convert the string character tointeger
                return num.substr(0,i+1); //string.substr(starting_index, length);
            }

        }
        return "";
    }
};