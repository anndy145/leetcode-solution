class Solution {
public:
    void quicksort(vector<int>& nums, int left, int right){
        if(left >= right)   
            return;
        int p = partition(nums, left, right);

        quicksort(nums, left, p - 1);
        quicksort(nums, p + 1, right);
    }

    int partition(vector<int>& nums, int left, int right){
        int pivot = nums[right];
        int i = left;

        for(int j = left;j < right;j++){
            if(nums[j] < pivot){
                swap(nums[i], nums[j]);
                i++;
            }
        }

        swap(nums[i], nums[right]);
        return i;
    }

    vector<int> sortArray(vector<int>& nums) {
        quicksort(nums, 0, nums.size() - 1);
        return nums;
    }
};