class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int currentMax = nums[0];
        int currentMin = nums[0];
        int maxProduct = nums[0];

        for(int i=1;i<n;i++){
            int previousMax = currentMax;
            int previousMin = currentMin;
            
            currentMax = max({nums[i]*previousMax, nums[i]*previousMin, nums[i]});
            currentMin = min({nums[i]*previousMax, nums[i]*previousMin, nums[i]});

            maxProduct = max(maxProduct, currentMax);
        }

        return maxProduct;
    }
};