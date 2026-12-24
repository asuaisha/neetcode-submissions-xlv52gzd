class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int right = numbers.size() - 1;
        int left = 0;

        while (left < right){
            int sum = numbers[left] + numbers[right];
            if (sum > target){
                right--;
            }else if (sum < target){
                left++;
            } else {
                return {left + 1, right + 1};
            }
        }

            return {numbers[left], numbers[right]};
    }
};
