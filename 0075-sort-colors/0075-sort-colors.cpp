
class Solution {
public:
    void sortColors(vector<int>& nums) {
        int count0 = 0;
        int count1 = 0;
        int count2 = 0;

        // Count 0s, 1s and 2s
        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] == 0)
                count0++;
            else if(nums[i] == 1)
                count1++;
            else
                count2++;
        }

        // Fill 0s
        int i = 0;

        while(count0 > 0) {
            nums[i] = 0;
            i++;
            count0--;
        }

        // Fill 1s
        while(count1 > 0) {
            nums[i] = 1;
            i++;
            count1--;
        }

        // Fill 2s
        while(count2 > 0) {
            nums[i] = 2;
            i++;
            count2--;
        }
    }
};
