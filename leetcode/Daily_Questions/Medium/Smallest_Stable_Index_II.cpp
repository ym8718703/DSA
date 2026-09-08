#include <iostream>
#include <algorithm>
#include <vector>
#include <unordered_set>
using namespace std;

/*
 * LC | 3903 | Smallest Stable Index II
 * Topic: Array
 * Date: Aug 22
 * Status: daily | solved
 * 
 * 
 * Approach: prefix sum
 * Time: O(n) | Space: O(1)
*/


// 1 <= nums.length <= 105
// 0 <= nums[i] <= 109
// 0 <= k <= 109
class Solution {
    public:
        int firstStableIndex(vector<int>& nums, int k) {
            vector<int> prefix(nums);
            
            int n = nums.size();
            int ans = INT_MAX;
            
            if(n == 1) return 0;
            
            for(int i = 1; i < n; i++) {
                if(prefix[i] < prefix[i-1]) {
                    prefix[i] = prefix[i-1];
                }
            }
            
            int minimum = nums[n-1];
           
            for(int i = n-1; i >= 0; i-- ) {
                
                minimum = min(minimum,nums[i]);
                
                if(k >= (prefix[i] - minimum)) {
                    ans = min(ans,i);
                }
            }
            return ans != INT_MAX ? ans : -1;
        }
    };