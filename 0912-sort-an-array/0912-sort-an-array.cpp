class Solution {
public:
    vector<int> sortArray(vector <int>& nums){
        mergeSort(nums ,0,(int)nums.size() -1);
        return nums;
    }

    private: 
    void mergeSort(vector <int>& nums, int left, int right){
        if(left >= right) return;

        int mid = left + (right - left)/2;
        mergeSort(nums, left, mid);
        mergeSort(nums ,  mid +1, right);
        merge(nums , left,mid,  right);
    }
    void merge(vector<int>& nums, int left, int mid, int right) {
        vector<int> temp;
        temp.reserve(right - left + 1);

        int i = left;
        int j = mid + 1;

        while (i <= mid && j <= right) {
            if (nums[i] <= nums[j]) {
                temp.push_back(nums[i++]);
            } else {
                temp.push_back(nums[j++]);
            }
        }

        while (i <= mid) temp.push_back(nums[i++]);
        while (j <= right) temp.push_back(nums[j++]);

        for (int k = 0; k < (int)temp.size(); ++k) {
            nums[left + k] = temp[k];
        }
    }
    
};