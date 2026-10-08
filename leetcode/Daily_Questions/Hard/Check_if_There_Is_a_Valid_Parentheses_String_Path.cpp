#include <iostream>
#include <algorithm>
#include <vector>
#include <unordered_set>
#include <unordered_map>
using namespace std;

/*
 * LC | 2267 |  Check if There Is a Valid Parentheses String Path
 * Topic: Array
 * Date: Oct 8
 * Status: daily | solved
 * 
 * 
 * Approach: Dp memoization
 * Time: O() | Space: O()
*/
class Solution {
    public:
        int m;
        int n;
    
        vector<vector<vector<int>>> dp;
    
        bool f(vector<vector<char>>& grid, int i, int j, int count) {
    
            if(i >= m || j >= n)
                return false;
    
            if(grid[i][j] == ')')
                count--;
            else
                count++;
    
            if(count < 0)
                return false;
    
            if(count > m + n)
                return false;
    
            if(i == m-1 && j == n-1)
                return count == 0;
    
            if(dp[i][j][count] != -1)
                return dp[i][j][count];
    
            return dp[i][j][count] =
                f(grid, i+1, j, count) ||
                f(grid, i, j+1, count);
        }
    
        bool hasValidPath(vector<vector<char>>& grid) {
    
            m = grid.size();
            n = grid[0].size();
    
            if(grid[0][0] == ')' || grid[m-1][n-1] == '(')
                return false;
    
            if((m+n-1) % 2 != 0)
                return false;
    
            dp.assign(
                m,
                vector<vector<int>>(
                    n,
                    vector<int>(m+n+1, -1)
                )
            );
    
            return f(grid, 0, 0, 0);
        }
    };