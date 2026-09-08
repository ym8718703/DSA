#include <iostream>
#include <algorithm>
#include <vector>
#include <unordered_set>
#include <unordered_map>
using namespace std;

/*
 * LC | 13 | Roman To Integer
 * Topic: Array
 * Date: Aug 22
 * Status: solved
 * 
 * 
 * Approach : O(1) access
 * Time: O(n) | Space: O(1)
*/
class Solution {
    public:
    int romanToInt(string s) {
        unordered_map<char,int> roman = {{'I',1},{'V',5},{'X',10},{'L',50},{'C',100},{'D',500},{'M',1000}};

        if(s.length() == 1) return roman.at(s[0]);
        int i = 0;
        int ans = 0;
        while(i < s.length()) {
            if(roman.at(s[i]) < roman.at(s[i+1])) {
                ans += roman.at(s[i+1]) - roman.at(s[i]);
                i += 2;
            } else {
                ans += roman.at(s[i]);
                i++;
            }
        }
        return ans;
    }
    };