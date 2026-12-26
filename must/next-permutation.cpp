class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int pivot = -1;
        int n = nums.size();
        int rme;

        for(int i=n-2; i>=0; i--){
            if(nums[i] < nums[i+1]){
                pivot = i;
                break;
            }
        }

        if(pivot == -1){
            reverse(nums.begin(), nums.end());
            return;
        }

        for(int i=n-1; i>=0; i--){
            if(nums[i] > nums[pivot]){
                rme = i;
                swap(nums[pivot], nums[rme]);
                break;
            }
        }
        reverse(nums.begin() + pivot+1, nums.end());
    }
};

// Step 1: Find the pivot (first element from right where nums[i] < nums[i+1]).
// Step 2: Find the rightmost element greater than the pivot and swap them.
// Step 3: Reverse the array from pivot + 1 to the end.

// O(n)
// O(1)