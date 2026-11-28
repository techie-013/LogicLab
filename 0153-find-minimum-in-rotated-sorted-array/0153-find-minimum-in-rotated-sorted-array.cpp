class Solution {
public:
    int findMin(vector<int>& nums) {
        int min=nums[0];
        int temp;
        for(int i=0;i<nums.size();i++){
            temp=nums[i];
            if(temp<min){
                min=temp;
            }
        }
        return min;
    }
};