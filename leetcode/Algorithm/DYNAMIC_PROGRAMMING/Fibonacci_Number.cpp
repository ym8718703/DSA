#include <iostream>
#include <algorithm>
#include <vector>
#include <unordered_set>
using namespace std;

/*
 * LC | 509 | Fibonacci Number
 * Topic: Recursion
 * Date: Aug 22
 * Status: daily | solved
 * 
 * 
 * Approach: Dynamic programming : memoization | tabulation(dp iterative) | optimised space
 * Time: O(n) | Space: O(1)
*/

class Solution {
    public:
        int space_optimised(int n) {
            if(n <= 1) return n;
    
            int previous = 1, previous2 = 0;
            int current;
    
            for(int i = 2; i <= n; i++) {
                current = previous + previous2;
                previous2 = previous;
                previous = current;
            }
    
            return previous;
        }

        int pure_recursion(int n) {
            if(n <= 1) return n;
    
            return pure_recursion(n-1) + pure_recursion(n-2);
        }

        int memoization(int n) {
            static vector<int> dp(31,-1);

            if(n <= 1) return n;

            if(dp[n] != -1) return dp[n];

            return dp[n] = memoization(n-1) + memoization(n-2);
        }
        
    };