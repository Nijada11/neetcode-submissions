class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> v;
        unordered_map<int,int> tracking;

        for(int i=0;i<nums.size();i++){
            
            
            int difference = target - nums[i];
            if(tracking.find(difference) != tracking.end()){
                return {tracking[difference],i};
            }

            tracking[nums[i]] = i;
            
            
        }
        return {};
    }
};
