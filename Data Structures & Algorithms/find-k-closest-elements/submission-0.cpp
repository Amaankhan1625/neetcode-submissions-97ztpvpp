class Solution {
public:
    vector<int> findClosestElements(vector<int>& nums, int k, int x) {
        int n = nums.size();
        int i = 0;
        
        // 1. Prevent out-of-bounds if all elements are < x
        while (i < n && nums[i] < x) {
            i++;
        }
        
        // 2. Initialize left and right pointers cleanly
        int left = i - 1;
        int right = i;
        vector<int> ans;
        
        // 3. Expand outward k times with boundary checks
        while (k > 0) {
            if (left < 0) {
                ans.push_back(nums[right]);
                right++;
            } else if (right >= n) {
                ans.push_back(nums[left]);
                left--;
            } else {
                int diff1 = abs(nums[left] - x);
                int diff2 = abs(nums[right] - x);
                
                // Tie-breaker: prefer smaller element (nums[left])
                if (diff1 <= diff2) {
                    ans.push_back(nums[left]);
                    left--;
                } else {
                    ans.push_back(nums[right]);
                    right++;
                }
            }
            k--;
        }

         sort(ans.begin(),ans.end());

         return ans ;
    }
};