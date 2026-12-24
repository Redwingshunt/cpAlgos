#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

int findMin(vector<int>& nums) {
    int low = 0;
    int high = nums.size() - 1;
    int mini = INT_MAX;

    while (low <= high) {
        int mid = (low + high ) / 2;

    if (nums[low] <= nums[high]) {
    mini = min(mini, nums[low]);
    break;
}

if (nums[low] <= nums[mid]) {
    // Minimum is at mid or in the left half
    mini = min(mini, nums[low]);
    low = mid + 1;
}

else {
    mini = min(mini, nums[mid]);
    // Minimum must be in the right half
    high = mid - 1;
}
    }

return mini;
}