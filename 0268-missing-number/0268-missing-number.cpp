class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n  = nums.size();
        // int maxi = nums[0];
        // for(int i = 0; i<n;i++){
        //     maxi = max(maxi,nums[i]);
        // }
        vector<int> hash(n+1, 0);
        for(int i =0; i<n;i++){
            hash[nums[i]]++;
        } 
        for(int i = 0;i<hash.size();i++){  // or i<=n
            if(hash[i]==0) return i;
        }
        return -1;

    }
};