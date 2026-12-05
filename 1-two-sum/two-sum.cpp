/*Approach: Brute Force
- Used two loops to check pairs of numbers.
- For every number, checked the numbers after it.
- If their sum equals the target, returned their indices.
- Started with j from i+1 so we don't use the same element twice or check the same pair again.
- If no pair is found, return an empty vector.

Time Complexity: O(n^2) - two loops: for n ele, max comparisions would be n(n-1)/2 =>n^2-n/2=>o(n^2)
Space Complexity: O(1) we are not creating another vector, map, or any ds that grows with input size

Learning:Brute force checks every possible pair. We can optimize this using unordered_map to get O(n) time*/
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        for(int i=0;i<nums.size();i++)
        {
            for(int j=i+1;j<nums.size();j++)
            {
                if(target == nums[i]+nums[j])
                return {i,j};
            }
        }
        return{};
    }
    
};