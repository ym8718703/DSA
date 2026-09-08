#include <iostream>
#include <algorithm>
#include <vector>
#include <unordered_set>
#include <unordered_map>
using namespace std;

/*
 * LC | 940 |  Distinct Subsequences II
 * Topic: Array
 * Date: June 27
 * Status: daily | struggling
 * 
 * 
 * Approach: dynamic programming
 * Time: O() | Space: O()
*/


class Solution {
    private:
        int f(int i, int j, string s, string t,vector<vector<int>> &dp) {
            if(j < 0) return 1;
            if(i < 0) return 0;
            if(dp[i][j] != - 1) return dp[i][j];
            
            if(s[i] == t[j]) {
                        return dp[i][j] = f(i-1, j-1, s, t, dp) + f(i-1, j, s, t, dp);
            }
            return dp[i][j] = f(i-1,j, s, t, dp);
        }
    public:
        int numDistinct(string s, string t) {
            int n = s.size();
            int m = t.size();
            vector<vector<int>> dp(n, vector<int>(m, -1));
            return f(n-1, m-1, s, t, dp);
        }
    
    };