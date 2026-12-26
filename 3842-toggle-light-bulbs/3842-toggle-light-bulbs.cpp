class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();

        // by using Frequency array
        vector<int> freq(101,0);
        for(int x: bulbs){
            freq[x]++;
        }
        vector<int> ans;
        for(int i = 1; i<=100; i++){
            if(freq[i]%2!=0){
                ans.push_back(i);
            }
        }
        return ans;



        // T.C: O(n+klogk) 
    //     unordered_map<int, int> mpp;
    //     for(int i = 0; i<n; i++){
    //         mpp[bulbs[i]]++;
    //     }
    //    vector<int> ans;
    //    for(auto it: mpp){
    //     if(it.second%2!=0) ans.push_back(it.first);
    //    } 
    //    sort(ans.begin(), ans.end());
    //    return ans;

    }
};