class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();

        sort(nums.begin(), nums.end());
        set<vector<int>>s;

        for(int first = 0;first < n; first++){
            for(int second = first+1; second < n; second++){
                int third = second + 1;
                int forth = n-1;
                while(third < forth){
                  long long sum = 1LL * nums[first] + nums[second] + nums[third] + nums[forth];
                    if(sum < target){
                        third++;
                    }else if(sum > target){
                        forth--;
                    }else if(sum == target){
                        s.insert({nums[first], nums[second], nums[third], nums[forth]});
                        third++;
                        forth--;
                    }
                }
            }
        }
        vector<vector<int>>ans;

        for(auto it: s){
            ans.push_back(it);
        }

        return ans;
    }
};