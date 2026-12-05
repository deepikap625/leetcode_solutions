/*
Approach: STL erase-remove idiom

- remove() traverses the vector.
- It moves all elements that are not equal to val towards the beginning.
- It returns an iterator pointing to the new logical end.
- erase() removes the remaining unwanted elements.
- Return the updated vector size.

We don't need to write an explicit loop because remove() performs the traversal internally.

Time Complexity: O(n) remove traverse through the vector so linear time
Space Complexity: O(1)

Learning:
- remove() doesn't actually reduce vector size.
- erase() removes the leftover elements.
- erase-remove idiom is useful for removing specific values from vectors.
*/
class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
            nums.erase(remove(nums.begin(),nums.end(),val),nums.end());
        return nums.size();
    }
};