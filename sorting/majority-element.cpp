class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cand=0;
        int count=0;
        for(auto ele:nums){
            if(count==0){
                cand=ele;
                
            }
            if(ele==cand) count++;
            else{
                count--;
            }
        }
        return cand;
    }
};