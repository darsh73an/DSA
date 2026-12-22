class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int max1 = INT_MIN, max2 = INT_MIN, max3 = INT_MIN;
        int min1 = INT_MAX, min2 = INT_MAX;

        for (int i : nums) {
            // Track 3 largest numbers
           if(i >= max1){
            max3 = max2;
            max2 = max1;
            max1 = i;
           }else if(i >= max2){
            max3 = max2;
            max2 = i;
           }else if(i > max3){
            max3 = i;
           }

            // Track 2 smallest numbers
            if(i <= min1){
                min2 = min1;
                min1 = i;
            }else if(i < min2){
                min2 = i;
            }
        }

        return max(1LL * max1 * max2 * max3,
                   1LL * min1 * min2 * max1); // coz -2 * -3 is +ve
    }
};

// O(n)
// O(1)