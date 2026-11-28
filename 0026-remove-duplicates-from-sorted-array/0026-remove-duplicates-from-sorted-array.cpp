class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
         // using two pointers i and j and one veriable k for storing k unique elements 

         // initilaizing k with 1 because if array has a single element so it is also unique 
        
        int k = 1;
        int i = 0; 
        int j = 1;

        while( j<nums.size()) 
         {
            if(nums[j] == nums[j-1]) {
                 j++;
                 continue;
            }
            // we we came outside the loop means we got the unique element.
            // swaping the elements of array 
            nums[i+1] = nums[j];

            i++;
            j++;

            // increasing k beacuse we got a new unique element
            k++;
            
         }
           return k;
     }
};