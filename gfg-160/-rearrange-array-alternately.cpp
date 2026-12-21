class Solution {
  public:
    void rearrange(vector<int>& arr) {
        // Your code here
        sort(arr.begin(), arr.end());
        int l =  0;
        int r = arr.size() - 1;
        vector<int> ans;
        
        while(l <= r){
            ans.push_back(arr[r--]);
            
            if(l <= r){
                ans.push_back(arr[l++]);
            }
        }
        arr = ans;
    }
};