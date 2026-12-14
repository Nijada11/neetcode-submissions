class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0;
        int right = numbers.size() -1;
        vector<int> v;
        while(left < right){
            if(numbers[left] + numbers[right] == target){
                int i1 = left + 1;
                int i2 = right + 1;
                v.push_back(i1);
                v.push_back(i2);
                break;
            }
            else if(numbers[left] + numbers[right] > target){
                right--;
            }
            else{
                left++;
            }
        }
        return v;
    }
    
};
