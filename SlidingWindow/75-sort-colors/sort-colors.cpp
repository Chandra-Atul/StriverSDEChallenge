class Solution {
public:
    void sortColors(vector<int>& nums) {
        int zeroCnt = 0, oneCnt = 0, twoCnt = 0;

        for(int i=0;i<nums.size();i++){
            if(nums[i] == 0){
                zeroCnt++;
            }else if( nums[i] == 1){
                oneCnt++;
            }else if(nums[i] == 2){
                twoCnt++;
            }
        }
        int  i = 0;
        while(zeroCnt--){
            nums[i] = 0;
            i++;
        }
        while(oneCnt--){
            nums[i] = 1;
            i++;
        }
        while(twoCnt--){
            nums[i] = 2;
            i++;
        }
    }
};