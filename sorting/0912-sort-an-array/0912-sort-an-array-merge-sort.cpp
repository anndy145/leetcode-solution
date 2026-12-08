class Solution {
public:
    void mergeSort(vector<int>& nums, int left, int right) {
        // 只剩一個元素，不需要排序
        if (left >= right) {
            return;
        }

        int mid = left + (right - left) / 2;

        // 排序左半邊
        mergeSort(nums, left, mid);

        // 排序右半邊
        mergeSort(nums, mid + 1, right);

        // ===== Merge =====
        vector<int> temp;

        int i = left;
        int j = mid + 1;

        // 左右兩邊都還有元素
        while (i <= mid && j <= right) {
            if (nums[i] <= nums[j]) {
                temp.push_back(nums[i]);
                i++;
            } else {
                temp.push_back(nums[j]);
                j++;
            }
        }

        // 左邊剩餘元素
        while (i <= mid) {
            temp.push_back(nums[i]);
            i++;
        }

        // 右邊剩餘元素
        while (j <= right) {
            temp.push_back(nums[j]);
            j++;
        }

        // 寫回原本 nums
        for (int k = 0; k < temp.size(); k++) {
            nums[left + k] = temp[k];
        }
    }

    vector<int> sortArray(vector<int>& nums) {
        mergeSort(nums, 0, nums.size() - 1);
        return nums;
    }
};

//merge sort
//O(nlogn)