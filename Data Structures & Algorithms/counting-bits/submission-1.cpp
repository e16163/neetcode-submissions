class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> bits(n + 1);
        for (int i = 0; i <= n; i++) {
            if (i == 0 || i == 1) {
                bits[i] = i;
            }
            else if (i%2!=0){
                bits[i]= bits[i/2] +1;
            } else{
                bits[i] = bits[i/2];
            }
        }
        return bits;
    }
};