class Solution {
public:
    int generateKey(int num1, int num2, int num3) {
        int key = 0;
        int place = 1;
        int count = 0;
        while (count < 4) {
            int d1 = num1 % 10;
            int d2 = num2 % 10;
            int d3 = num3 % 10;
            int small = d1;
            if (d2 < small) {
                small = d2;
            }
            if (d3 < small) {
                small = d3;
            }
            key = key + small * place;
            num1 = num1 / 10;
            num2 = num2 / 10;
            num3 = num3 / 10;
            place = place * 10;
            count = count + 1;
        }
        return key;
    }
};