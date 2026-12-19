class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n=nums.size();
        int cand1;
        int count1 = 0;
        int cand2;
        int count2 = 0;
        vector<int> ans;
        for (auto num : nums) {
            if (count1 == 0&&num!=cand2) {
                cand1 = num;
                count1++;
            } else if (cand1 == num) {
                count1++;
            } else if (count2 == 0&&num!=cand1) {
                cand2 = num;
                count2++;
            } else if (cand2 == num) {
                count2++;
            } else {
                count1--;
                count2--;
            }
          
            
        }
count1=0;
count2=0;
for(auto num:nums){
    if(cand1==num)count1++;
    if(cand2==num)count2++;
}
int mini=n/3+1;
if(count1>=mini) ans.push_back(cand1);
if(count2>=mini) ans.push_back(cand2);

        return ans;
    }
};