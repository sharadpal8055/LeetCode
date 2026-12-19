class Solution {
public:
    string decodeCiphertext(string encodedText, int rows) {
        if (rows == 1) return encodedText;
        
        int n = encodedText.size();
        int col = n / rows;
        string res;
 
        res.reserve(n); 


        for (int i = 0; i < col; i++) {

            for (int j = i; j < n; j += (col + 1)) {
                res += encodedText[j];
                

            }
        }

        while (!res.empty() && res.back() == ' ') {
            res.pop_back();
        }

        return res;
    }
};