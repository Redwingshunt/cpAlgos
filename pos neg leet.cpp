#include <iostream>
#include <vector>
using namespace std;



vector<int> pos_neg_leet(vector<int>& nums) {
//     vector<int> result;
//     for (int i = 0; i < nums.size(); i++) {
//         if (nums[i] > 0) {
//             result.push_back(nums[i]);
//         } else if (nums[i] < 0) {
//             result.push_back(nums[i]);
//         }
//     }
//     return result;
// }

int n  = nums.size();
vector<int> ans(n,0);

int posIndex = 0;
int negIndex = 1;

for (int num : nums) {
    if (num >= 0) { //0 edge handled with it being considered as  [postiive] number
        ans[posIndex] = num;
        posIndex += 2;
    } else if (num < 0) {
        ans[negIndex] = num;
        negIndex += 2;
    }
}
return ans;
}