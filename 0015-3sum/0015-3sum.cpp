class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
    vector<vector<int>>res;  // storage
    int n = nums.size();
    sort(nums.begin(), nums.end()); // sorting the array

    for (int i = 0; i<n-2; i++) {

        if (i > 0 && nums[i] == nums[i-1]) continue;
        int j = i + 1 ;// j started just after i
        int k = n - 1 ;
        int sum = -1 * nums[i] ;
         // here arr[i] + arr[j] + arr[k] == 0 assume that we have only arr[i] so arr[j] +  arr[k] = - arr[i] means we are assigning sum = arr[j] + arr[k] now we have to     find the arr[j] + arr[k] using two sum approach which is direct equeal to sum

         while (j < k) {

          int s = nums[j] + nums[k];
          if (s == sum) {
            res.push_back({nums[i], nums[j], nums[k]});
            j++;
            k--;

        while (j < n && nums[j] == nums[j-1]) { // cheacking the dupicate value , if found increas it 
           j++;
          }
        while (k >= 0 && nums[k] == nums[k+1]) {

           k--;

         }
        
        }

        else if ( s < sum ) {
            j++;
        }

        else {
            k--;
        }




    }
        
    }
    return res;
    }
};