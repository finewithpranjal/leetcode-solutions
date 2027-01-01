class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int p = nums.size()/2;
        unordered_map<int, int>mpp;
        for(int i=0; i<nums.size(); i++) {
            mpp[nums[i]]++;
        }   // TC = O(n)..

        // itrating in the map

        for(auto it:mpp) {
            if(it.second > p) {
                return it.first;
            }
        }
        return -1;
    }
};