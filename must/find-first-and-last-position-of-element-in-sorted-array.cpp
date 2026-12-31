class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();
        int l = 0, r = n - 1;
        int first = -1, second = -1;

        // first occurance
        while(l <= r){
            int mid = l + (r-l) / 2;

            if(nums[mid] == target){
                first = mid; // storing th idx of element
                r = mid - 1;
            }else if(nums[mid] < target){
                l = mid + 1;
            }else {
                r = mid - 1;
            }
        }

        // reinitialize the l,r pointers coz of the upper BinarySearch
        l = 0, r = n-1;

        // last occurance
        while(l <= r){
            int mid = l + (r-l) / 2;

            if(nums[mid] == target){
                second = mid;
                l = mid + 1;
            }else if(nums[mid] < target){
                l = mid + 1;
            }else{
                r = mid - 1;
            }
        }
        return {first, second};
    }
};

O(log n)
O(1)