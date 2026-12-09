class Solution {
public:
    unordered_map<int, int> store;
    bool hasDuplicate(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            int a = nums[i];
            if(store.find(a) != store.end()){
                return true;
            }
            pair<int, int> p1(nums[i],nums[i]);
            store.insert(p1);
        }
        return false;
    }
};