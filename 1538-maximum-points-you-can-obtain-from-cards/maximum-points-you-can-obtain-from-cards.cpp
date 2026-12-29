class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int lsum = 0, maxsum = 0,rightsum =0;
        

        for(int i=0;i<k;i++){
            lsum = lsum + cardPoints[i];
        }

        maxsum = lsum;

        int rightterm = cardPoints.size()-1;
        for(int i=k-1; i>=0;i--){
            lsum = lsum - cardPoints[i];
            rightsum = rightsum + cardPoints[rightterm];
            rightterm--;
            maxsum = max(maxsum,lsum+rightsum);
        }

        return maxsum;
        
    }
};