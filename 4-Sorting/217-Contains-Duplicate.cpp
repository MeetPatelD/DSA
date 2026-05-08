/*
Given an integer array nums, return true if any value appears at least twice in the array, 
and return false if every element is distinct.
*/

#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> seen;

        for (int num : nums) {
            if (seen.count(num)) {
                return true;   // duplicate found
            }
            seen.insert(num);
        }

        return false;  // all elements are distinct
    }
};
