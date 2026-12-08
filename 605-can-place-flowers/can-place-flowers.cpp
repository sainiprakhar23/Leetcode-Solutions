class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {

        int len = flowerbed.size();
        if(n == 0) return true;

        for(int i = 0; i < len; i++) {

            if(flowerbed[i] == 1) continue;

            // Check left and right neighbours
            bool leftEmpty = (i == 0 || flowerbed[i-1] == 0);
            bool rightEmpty = (i == len-1 || flowerbed[i+1] == 0);

            // Plant only when both neighbours are empty
            if(leftEmpty && rightEmpty) {
                flowerbed[i] = 1;
                n--;

                if(n == 0) return true;
            }
        }

        return false;
    }
};