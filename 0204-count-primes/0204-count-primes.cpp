
class Solution {
public:
    int countPrimes(int n) {

        if(n <= 2) return 0;

        vector<bool> prime(n, true);

        prime[0] = false;
        prime[1] = false;

        for(int i = 2; i * i < n; i++) {

            if(prime[i]) {

                for(int j = i * i; j < n; j += i) {
                    prime[j] = false;
                }

            }
        }

        int count = 0;

        for(int i = 2; i < n; i++) {
            if(prime[i]) {
                count++;
            }
        }

        return count;
    }
};








   // T.C: O(N*N^1/2)
//     bool isPrime(int i){
//         if(i<2) return false;
//         for(int j = 2;j*j<=i;j++){
//             if(i%j==0) return false;
//         }
//         return true;
//     }

//     int countPrimes(int n) {
//         int count =0;
//         for(int i = 2; i<n;i++){
//             if(isPrime(i)){
//                 count++;
//             }
        
//         }
//         return count;
//     }
// };





















        // BRUTE FORCE APPROACH
    //    if(n==0 || n==1){
    //     return 0;
    //    } 
    //    for(int i = 2; i<n;i++){
    //     int factors = 0;
    //     for(int j =1;j<=i;j++){
    //         if(i%j==0){
    //             factors++;
    //         }
    //     }
    //     if(factors==2) count++;
    //     } 
    //    return count;
//     }
// };