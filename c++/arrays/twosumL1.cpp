#include<bits/stdc++.h>
using namespace std;
class Solution {
    public:
        vector<int> twoSum(vector<int>& nums, int target) {
            vector<int> result(2);
            int size=nums.size();
            for(int i=0;i<size;i++)
            {
                for(int j=i+1;j<size;j++)
                {
                    if(nums[i]+nums[j]==target)
                    {
                        result[0]=i;
                        result[1]=j;
                        return result;
    
                    }
                }
            }
            return result;
        }
    };
int main() {
    Solution sol;
    vector<int> arr = {2, 7, 11, 15};
    int target = 9;

    vector<int> result = sol.twoSum(arr, target);
    
    if (!result.empty()) {
        cout << "Indices: " << result[0] << ", " << result[1] << std::endl;
    } else {
        cout << "No valid pair found!" <<endl;
    }

    return 0;
}

