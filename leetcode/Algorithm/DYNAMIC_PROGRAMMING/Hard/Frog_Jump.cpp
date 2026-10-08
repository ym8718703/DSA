#include <bits/stdc++.h>
using namespace std;

/*
 * LC | 3739 |  Frog Jump
 * Topic: DP
 * Date: Sep 28
 * Status: solved
 * 
 * 
 * Approach: Memoization
 * Time: O(n) | Space: O()
*/
class Solution {
    public:
        vector<vector<int>> dp;
        int last;
    
        bool f(vector<int>& stones,int current_idx,int jump) {
            if(stones[current_idx] == last) return true;
            if(current_idx+1 >= stones.size() || jump <= 0) return false;
    
            if(dp[current_idx][jump] != -1) return dp[current_idx][jump];
            
            
            for(int i = current_idx+1; i < stones.size() && stones[i] <= stones[current_idx] + jump; i++) {
                if(stones[i] == stones[current_idx] + jump) {
                    return dp[current_idx][jump] = f(stones,i,jump-1) || f(stones,i,jump) || f(stones,i,jump+1);
                }   
            }
            return false;
        }
        bool canCross(vector<int>& stones) {
            int n = stones.size();
            last = stones.back();
    
            dp.assign(n, vector<int>(n,-1));
    
            return f(stones,0,1);
        }
    };