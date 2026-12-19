class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
       unordered_map<int,int>first;
       unordered_map<int,int>last;
       unordered_map<int,int>cnt;
        for(int i=0;i<nums.size();i++){
            int v=nums[i];
            if(first.find(v)==first.end()){
                first[v]=i;
            }
            last[v]=i;

            cnt[v]++;
        }
        int spcnt=0;
        for(auto const &[v,cnt]:cnt){
            int ft=first[v];
            int l=last[v];

            if(l-ft+1==cnt) spcnt++;
        }
        return spcnt;
    }
};