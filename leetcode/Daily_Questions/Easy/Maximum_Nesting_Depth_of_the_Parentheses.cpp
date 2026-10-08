#include <iostream>
#include <algorithm>
#include <vector>
#include <unordered_set>
using namespace std;

/*
 * LC | 1614 | Maximum Nesting Depth of the Parentheses
 * Topic: Array
 * Date: Aug 22
 * Status: daily | solved
 * 
 * 
 * Approach: Simulation
 * Time: O(n) | Space: O(1)
*/
class Solution {
    public:
        int maxDepth(string s) {
                int count = 0;
                int ans = 0;
    
                for(char ch : s) {
                    if(ch == '(') {
                        count++;
                    }
                    else if(ch == ')') {
                        count--;
                    }
                    ans = max(ans,count);
                }
    
            return ans;
        }
    };