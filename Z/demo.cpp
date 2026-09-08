#include <iostream>
#include <algorithm>

#include <vector>
using namespace std;

int main() {
    vector<int> nums = {1,2,9,0,7};

    int idx;
    for(idx = 1;idx < nums.size(); idx++) {
        if(nums[idx] % 2 == 1) break;
    }

    cout << idx;
    return 0;

}