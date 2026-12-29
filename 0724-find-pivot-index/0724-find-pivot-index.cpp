class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n = nums.size();
        vector<int> Ls(n,0);
        vector<int> Rs(n,0);
      
       for(int i =1; i<= n-1; i++){
            Ls[i] = Ls[i-1] + nums[i-1];
        }
        for(int i = n-2; i >= 0 ; i--){
            Rs[i] = Rs[i+1] + nums[i+1];
        }
        for(int i =0 ;i < n;i++){
            if(Ls[i] ==  Rs[i]){
                return i;
            }
        }
        return -1;
    }
};