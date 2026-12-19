class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        vector<int> sumarray;
        int temp = k;
        int c = 0;
        int n = num.size();
        int i = 1;
        while (i <= n || temp > 0) {
            int numDigit = (i <= n) ? num[n - i] : 0;
            int digitsum =numDigit + temp % 10 + c;
           
             
                c = digitsum  /10;
                digitsum = digitsum % 10;
            
            temp = temp / 10;
            i++;

            sumarray.push_back(digitsum);
        }
        if(c > 0)
    sumarray.push_back(c);
        reverse(sumarray.begin(), sumarray.end());
        return sumarray;
    }
};