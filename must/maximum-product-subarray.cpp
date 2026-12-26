class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int ans = nums[0];
        int maxpro = nums[0];
        int minpro = nums[0];

        for(int i=1; i<nums.size(); i++){
            int temp = maxpro;

            maxpro = max({nums[i], nums[i] * minpro, nums[i] * maxpro});
            minpro = min({nums[i], nums[i] * temp, nums[i] * minpro});

            ans = max(ans, maxpro);
        }
        return ans;
    }
};