class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int breakPoint = -1;
        for(int i=n-2;i>=0;i--){
            if(nums[i] < nums[i+1]){
                breakPoint = i;
                break;
            }
        }

        if(breakPoint == -1){
            sort(nums.begin(),nums.end());
            return;
        }

        int ind = -1, mini = INT_MAX;

        for(int i=breakPoint+1;i<n;i++){
            if(nums[i] > nums[breakPoint]){
                if(nums[i] < mini){
                    mini = nums[i];
                    ind = i;
                }
            }
        }

        swap(nums[ind], nums[breakPoint]);

        sort(nums.begin()+breakPoint+1, nums.end());

    }
};