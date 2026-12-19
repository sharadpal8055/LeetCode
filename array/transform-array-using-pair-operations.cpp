class Solution {
public:
    bool canTransform(vector<int>& source, vector<int>& target) {
        if(source.size()!=target.size())   return false;
        long long totals=0;
        long long totalt=0;
        for(int s:source){
            totals+=s;
        }
        for(int t:target){
            totalt+=t;
        }
        return totals==totalt;
    }
};