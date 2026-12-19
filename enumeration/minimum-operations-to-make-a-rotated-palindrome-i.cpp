class Solution {
public:
    int minOperations(string s) {
        int n=s.length();
        if(n<=1) return 0;
        int totalOp=INT_MAX;
        string newS=s+s;
        for(int i=0;i<n;i++){
            int op=0;
            int left=i;
            int right=i+n-1;
            while(left<right){
                int dist=abs(newS[left]-newS[right]);
                int diff=min(dist,26-dist);
                op+=diff;
                left++;
                right--;
            }
            totalOp=min(totalOp,i+op);
        }
        return totalOp;
    }
};