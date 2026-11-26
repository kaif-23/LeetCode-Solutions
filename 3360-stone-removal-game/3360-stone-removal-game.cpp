class Solution {
public:
    bool canAliceWin(int n) {
        bool aliceChance = true;
        int alice = 10;
        int bob = 9;

        while (n) {
            if (aliceChance) {
                if (n < alice) return false;

                n -= alice;
                aliceChance = false;
                alice -= 2;
            } else {
                if (n < bob) return true;

                n -= bob;
                aliceChance = true;
                bob -= 2;
            }
        }

        return !aliceChance;
    }
};