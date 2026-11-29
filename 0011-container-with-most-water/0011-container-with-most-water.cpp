class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int maxamt=0;
        int left=0;
        int right=n-1;
        int tempamt=0;
        for(int i=0;i<n;i++){
            if(height[left]<height[right]){
                tempamt=height[left]*(right-left);
                left++;
            }
            else{
                tempamt=height[right]*(right-left);
                right--;
            }
            if(tempamt>maxamt){
                maxamt=tempamt;
            }
        }
        return maxamt;
    }
};