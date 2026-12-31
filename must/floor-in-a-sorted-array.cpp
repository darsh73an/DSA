class Solution {
  public:
    int findFloor(vector<int>& arr, int x) {
        
        int floor = -1;
        int n = arr.size();
        int l = 0, r = n-1;
   
        while(l <= r){
            int mid = l +(r-l) / 2;
            
            if(arr[mid] <= x){
                floor = mid;
                l = mid + 1;
            }else{
                r = mid - 1;
            }
        }
        return floor;
    }   
};

// O(log n)
// O(1)
