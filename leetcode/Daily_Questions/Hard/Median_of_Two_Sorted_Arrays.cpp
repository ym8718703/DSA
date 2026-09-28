#include <iostream>
#include <algorithm>
#include <vector>
#include <unordered_set>
#include <unordered_map>
using namespace std;

/*
 * LC | 4 | Median of Two Sorted Arrays
 * Topic: Array, sorting
 * Date: June 27
 * Status: daily | struggling
 * 
 * 
 * Approach: brute force
 * Time: O() | Space: O()
*/

class Solution {
    public:

    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
            
            int n = nums1.size();
            int m = nums2.size();
            int i = 0;
            int j = 0;
            
            double median = nums1[0];
            double median2 = nums2[0];
            
            while(i+j <= n+(m-n)/2) {
                if(i > n-1 && j < m) {
                    j = (m-n)/2 + 1;
                    median = nums2[j];
                    median2 = nums2[j+1];
                }
                else if(j > m-1 && i < n) {
                    i = (n-m)/2 + 1;
                    median = nums1[i];
                    median2 = nums1[i];
                }   
                else {
                    if(nums1[i] <= nums2[j]) {
                        median = nums1[i];
                        median2 = nums1[i+1]; 
                        i++;
                    } 
                    else {
                        median = nums2[j];
                        median2 = nums2[j+1];
                        j++;
                    }
                }                             
             }

             cout << "median = "  << median << endl << "median2 = " << median2 << endl;
             
             if((n+m) % 2 == 0) {
                return (median + median2)/2.0;
             }
             else return median;
        }
    };

    int main() {
        Solution S1;

        vector<int> nums1 = {1,2,3,4,8,9};
        vector<int> nums2 = {5,6};
        cout << S1.findMedianSortedArrays(nums1,nums2);
        return 0;
    }