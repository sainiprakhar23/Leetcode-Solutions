class Solution {
public:
    int bulbSwitch(int n) {
        // BruteForce --> TLE
        // vector<int> bulb(n + 1, 1);
        // for(int i = 2; i <= n; i++) {
        //     for(int j = 1; j <= n; j++) {
        //         if(j % i == 0) {
        //             if(bulb[j] == 0)
        //                 bulb[j] = 1;
        //             else
        //                 bulb[j] = 0;
        //         }
        //     }
        // }

        // int count = 0;
        // for(int i = 1; i <= n; i++) {
        //     if(bulb[i] == 1)
        //         count++;
        // }
        // return count;

        // OPTIMAL

        // 1. Instead of simulating every round, focus on one bulb.
        // A bulb numbered k gets toggled in every round that divides k.
        // Therefore, the number of toggles = number of divisors of k.

        // 2. A bulb remains ON only if it is toggled an odd number of times.
        // So, we need numbers having an odd number of divisors.

        // 3. Divisors normally come in pairs:
        // For example, divisors of 12: (1,12), (2,6), (3,4).
        // Hence, non-perfect squares have an even number of divisors.

        // 4. Perfect squares have one unpaired divisor: their square root.
        // Example: 16 -> (1,16), (2,8), (4,4).
        // Therefore, perfect squares have an odd number of divisors.

        // 5. Only perfect-square-numbered bulbs remain ON.
        // So, we just count perfect squares <= n.
        // Number of such squares = floor(sqrt(n)).

        return (int)sqrt(n);
    }
};
