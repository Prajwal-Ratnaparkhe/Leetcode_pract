class Solution {
public:
    int maxArea(vector<int>& height) {

        int maxans = 0;
        int left = 0;
        int right = height.size()-1;


        while(left < right){
            int width = right-left;
            int hi = min(height[left],height[right]);
            maxans = max(maxans, width*hi);

            if(height[left]<height[right]){
                left++;
            }else{
                right--;
            }
        }

        return maxans;
        
    }
};