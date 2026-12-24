class Solution {
public:
    int bulbSwitch(int n) {
        int ps = 0;
        for(int i = 1;i*i<=n;i++){
            ps++;
        }
        return ps;
    }
};