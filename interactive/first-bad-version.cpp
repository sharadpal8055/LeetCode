class Solution {
public:
    int firstBadVersion(int n) {
         
         int Left = 1;
         int Right = n;

         while (Left < Right) {

             int Mid = Left + (Right - Left) / 2;

             // Mid is bad
             if (isBadVersion(Mid)) {
                 Right = Mid;
             }
             // Mid is good
             else {
                 Left = Mid + 1;
             }
         }

         return Left;
    }
};