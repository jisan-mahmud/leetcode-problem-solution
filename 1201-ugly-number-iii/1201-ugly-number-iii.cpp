class Solution {
public:
    int nthUglyNumber(long long n, long long a, long long b, long long c) {
        long long ab = lcm(a, b);
        long long ac = lcm(a, c);
        long long bc = lcm(b, c);

        long long abc = lcm(ab, c);

        long long low = 1;
        long long high = 2e9;

        while (low < high) {

            long long mid = low + (high - low) / 2;

            long long cnt = mid / a + mid / b + mid / c - mid / ab - mid / ac - mid / bc + mid / abc;

            if (cnt >= n) {
                high = mid;
            }
            else {
                low = mid + 1;
            }
        }

        return (int)low;
    }
};