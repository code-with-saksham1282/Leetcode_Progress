// Brute force approach gives the TLE 
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalsum = 0;
        long long leftsum = 0;
        int minindex = 0;
        long long mindiffer = LLONG_MAX;

    //     for(int i = 0; i < n; i++) {

    //         long long rightsum = 0;

    //         leftsum += nums[i];

    //         long long leftavg = leftsum / (i + 1);

    //         for(int j = i + 1; j < n; j++) {
    //             rightsum += nums[j];
    //         }

    //         long long rightavg = 0;

    //         if(i != n - 1) {
    //             rightavg = rightsum / (n - i - 1);
    //         }

    //         long long absdiff = abs(leftavg - rightavg);

    //         if(absdiff < mindiffer) {
    //             mindiffer = absdiff;
    //             minindex = i;
    //         }
    //     }

    //     return minindex;
    // }

    // Better approach
    for(int i = 0;i<n;i++){
        totalsum+= nums[i];
    }
    for(int i =0;i<n;i++){
        leftsum+=nums[i];
        long long rightsum = totalsum-leftsum;
        long long leftavg = leftsum/(i+1);
        long long rightavg = 0;
        if(i!=n-1){
            rightavg = rightsum/(n-i-1);
        }
        long long absdiff = abs(leftavg-rightavg);
        if(absdiff<mindiffer){
            mindiffer = absdiff;
            minindex = i;
        }
    }
    return minindex;
    }
};
