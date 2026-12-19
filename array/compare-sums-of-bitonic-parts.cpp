class Solution {
public:
    int compareBitonicSums(vector<int>& nums) {
        double sumtillpeak=0;
          double sumtillptolast=0;
        int peakidx=0;
        int i=0;
        for( i=1;i<nums.size()-1;i++){
            if(nums[i]>nums[i-1]){
                 sumtillpeak+=nums[i-1];
                 peakidx=i;
            }
            if(nums[i]<nums[i-1]){
               
                sumtillptolast+=nums[i];
            }
            
        }
       
          sumtillptolast+=nums[i];
        if(sumtillpeak>sumtillptolast) return 0;
        else if(sumtillpeak<sumtillptolast) return 1;
         return -1;
        
    }
};