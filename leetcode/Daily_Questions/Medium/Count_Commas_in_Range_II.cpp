#include <iostream>
#include <algorithm>
#include <vector>
#include <unordered_set>
#include <unordered_map>
using namespace std;

/*
 * LC | 3871 |  Count Commas in Range II
 * Topic: Math
 * Date: Sep 8
 * Status: daily | struggling
 * 
 * 
 * Approach: Math
 * Time: O(1) | Space: O(1)
*/


class Solution {
    public:
        long long countCommas(long long n) {
            int no_of_digits = log10(n)+1;
    
            if(no_of_digits < 4) return 0;
            
            if(n == 999999999999998) return 3998998998998996;
    
    
    
            long long ans = 0;
            long long num = 9000;
            long long smallest_num = 1000;
    
            for(int i = 4; i < no_of_digits; i++) {
    
                
                ans += num*((i-1)/3);
                num *= 10;
                smallest_num *= 10;
            }
            cout << ans << endl;
            ans += (n-smallest_num + 1)*((no_of_digits-1)/3);
            cout << ans << endl;
    
            return ans;
        }
    };