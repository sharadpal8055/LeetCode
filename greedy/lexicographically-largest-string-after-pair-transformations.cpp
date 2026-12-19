class Solution {
public:
    vector<string> largestString(vector<int>& nums) {
        vector<string>res;
        int weight=pow(2,25);
        for(auto n:nums){
            string curr="";
            int count=n/weight;
            curr.append(count,'z');
            int rem=n%weight;
            for(int i=24;i>=0;i--){
                if((rem>>i)&1){
                    curr.push_back('a'+i);
                }
            }
            res.push_back(curr);
        }
        return res;
    }
};