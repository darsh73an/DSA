class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        //           sum, freq
        mp[0] = 1;

        int sum = 0, Count = 0;

        for(int i : nums){
            sum += i;

            if(mp.count(sum - k)){  // if zero then sum == k 
                Count += mp[sum - k];  
            }
            mp[sum]++;  // here we are storing sum has occured
        }
        return Count;
    }
};

