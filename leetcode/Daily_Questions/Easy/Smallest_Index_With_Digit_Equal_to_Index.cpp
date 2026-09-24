#include <iostream>
#include <algorithm>
#include <vector>
#include <unordered_set>
using namespace std;

/*
 * LC | 3550 | Smallest Index With Digit Sum Equal to Index
 * Topic: Array
 * Date: Aug 22
 * Status: daily | solved
 * 
 * 
 * Approach: Math
 * Time: O(n) | Space: O(1)
*/

class Solution {
    public:
        int smallestIndex(vector<int>& nums) {
            for(int i = 0; i < nums.size(); i++) {
                int sum = 0;
                int n = nums[i];
                while(n > 0) {
                    sum += n%10;
                    n /= 10;
                }
                if(i == sum) return i;
            }
            return -1;
        }
    };