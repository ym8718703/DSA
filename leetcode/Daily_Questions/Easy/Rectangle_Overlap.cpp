#include <iostream>
#include <algorithm>
#include <vector>
#include <unordered_set>
using namespace std;

/*
 * LC | 836 | Rectangle Overlap
 * Topic: Array
 * Date: Sep 14
 * Status: daily | 
 * 
 * 
 * Approach: Math Geometry
 * Time: O(1) | Space: O(1)
*/

class Solution {
    public:
        bool isRectangleOverlap(vector<int>& rec1, vector<int>& rec2) {
            long long len1 = abs(rec1[0]-rec1[2]);
            long long len2 = abs(rec2[0]-rec2[2]);
            long long bre1 = abs(rec1[1]-rec1[3]);
            long long bre2 = abs(rec2[1]-rec2[3]);
            long long maxlen = abs(min({rec1[0],rec1[2],rec2[0],rec2[2]})-max({rec1[0],rec1[2],rec2[0],rec2[2]}));
            int maxbre = abs(min({rec1[1],rec1[3],rec2[1],rec2[3]})-max({rec1[1],rec1[3],rec2[1],rec2[3]}));
    
            if(len1 + len2 > maxlen && bre1 + bre2 > maxbre) return true;
    
            return false;
    
        }
    };


int main() {
    int ans = 0;
    int i = 1;

    string s = "abc";
    for(char ch : s) {
        ans += (123 - 'ch') * i++;
    } 
    cout << ans;

    return 0;
}
