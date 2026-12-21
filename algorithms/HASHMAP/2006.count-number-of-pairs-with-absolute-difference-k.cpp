class Solution {
public:
    int countKDifference(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        int count = 0;

        for(int i : nums){
            count += freq[i - k]; // for normal +ve
            count += freq[i + k]; // for negative result
            freq[i]++;
        }

        return count;
    }
};