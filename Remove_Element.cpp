#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int k = 0; 
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != val) {
                nums[k] = nums[i]; 
                k++;
            }
        }
        return k;
    }
};

int main() {
    vector<int> nums1 = {3,2,2,3};
    int val1 = 3;
    Solution sol;
    int k1 = sol.removeElement(nums1, val1);
    cout << "Example 1:\n";
    cout << "k = " << k1 << "\nnums = ";
    for (int i = 0; i < k1; i++) {
        cout << nums1[i] << " ";
    }
    cout << endl << endl;
    vector<int> nums2 = {0,1,2,2,3,0,4,2};
    int val2 = 2; 
    int k2 = sol.removeElement(nums2, val2);
    cout << "Example 2:\n";
    cout << "k = " << k2 << "\nnums = ";
    for (int i = 0; i < k2; i++) {
        cout << nums2[i] << " ";
    }
    cout << endl;
    return 0;
}