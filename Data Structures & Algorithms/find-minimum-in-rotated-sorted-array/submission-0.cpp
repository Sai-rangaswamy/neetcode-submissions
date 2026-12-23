class Solution {
public:
    int findMin(vector<int> &nums) {
        int n = nums.size();
        int left = 0;
        int right = n-1;
        int min;
        while(left < right){
            int mid = left + (right-left)/2;
            if(nums[mid] > nums[right]){
                //search right
                left = mid+1;
            }
            else{
                //search left
                right = mid;
            }
        }
        return nums[left];
    }
};
