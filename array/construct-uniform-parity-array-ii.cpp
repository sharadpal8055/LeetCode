class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
        int minodd=INT_MAX;
        for(int n:nums1){
            if(n%2!=0)
            minodd=min(minodd,n);
        }
        if(minodd==INT_MAX) return true;
        for(int n:nums1){
            if(n%2==0&&n<minodd) return false;
        }
        return true;
    }
};