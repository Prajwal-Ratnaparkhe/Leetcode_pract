class Solution {
public:
    int pivotIndex(vector<int>& nums) {

        int sum = 0;

        for(int i=0;i<nums.size();i++){
            sum = sum + nums[i];
        }
int leftSum = 0, rightSum =0;

        for(int i=0;i<nums.size();i++){
            
            rightSum = sum - leftSum - nums[i];


            if(rightSum == leftSum){
                return i;
            }

            leftSum = leftSum + nums[i];

        }

        return -1;
        
    }
};