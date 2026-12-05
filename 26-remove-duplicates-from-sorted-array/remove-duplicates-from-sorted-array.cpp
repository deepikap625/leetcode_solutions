/*Two pointer approach: i scans the array, j tracks the last unique element.
If nums[i] is different from nums[j], we found a new unique element.
Increment j and overwrite nums[j] with nums[i].
Duplicates are not physically erased, only the first j elements matter.
Return j + 1 because j is the index of the last unique element.
Time: O(n)- one for loop, Space: O(1).*/
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int j=0;
        for(int i=1;i<nums.size();i++)
        {
            if(nums[i]!=nums[j])
            {
                j++;
                nums[j]=nums[i];
            }
        }
        return j+1;
    }
};