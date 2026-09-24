#include <iostream>
#include <algorithm>
#include <vector>
#include <unordered_set>
#include <unordered_map>
using namespace std;

/*
 * LC | 1658 |  Minimum Operations to Reduce X to Zero
 * Topic: array
 * Date: Sep 23
 * Status: daily | struggling
 * 
 * 
 * Approach: Sliding Window
 * Time: O(1) | Space: O(1)
*/


class Solution {
    public:
        double angleClock(int hour, int minutes) {
            double minangle = 6*minutes;
            double hourangle = 30*(hour%12) + minutes/2.0;
            double angle = fabs(hourangle - minangle);
            return min(angle,360-angle);
        }
    };