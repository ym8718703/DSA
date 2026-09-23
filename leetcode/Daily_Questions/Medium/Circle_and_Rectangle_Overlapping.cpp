#include <iostream>
#include <algorithm>
#include <vector>
#include <unordered_set>
#include <unordered_map>
using namespace std;

/*
 * LC | 1401 | Circle and Rectangle Overlapping
 * Topic: Math
 * Date: Sep 20
 * Status: daily | solved
 * 
 * 
 * Approach: Geomerty
 * Time: O(1) and constant input | Space: O(1)
*/


class Solution {
public:
    bool checkOverlap(int radius, int xCenter, int yCenter, int x1, int y1, int x2, int y2) {
        int xclosest = max(x1,min(x2,xCenter));
        int yclosest = max(y1,min(y2,yCenter));

        int dx = xclosest - xCenter;
        int dy = yclosest - yCenter;
            
        return dx*dx + dy*dy <= radius*radius; 
    }
};