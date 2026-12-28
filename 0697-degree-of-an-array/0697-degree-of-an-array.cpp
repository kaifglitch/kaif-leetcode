class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        unordered_map<int , int> count, first, last;
        int degree = 0;
        for(int i=0; i<(int)nums.size(); i++){
            int x = nums[i];
            if (!count.count(x)) first[x] = i;
            last[x] = i;
            count[x]++;
            degree = max(degree , count[x]);
        }
       int ans = nums.size();
       for(auto& [x, freq] : count){
        if(freq == degree){
            ans = min(ans , last[x] - first[x] + 1);
        }
       } 
       return ans;
    }
};