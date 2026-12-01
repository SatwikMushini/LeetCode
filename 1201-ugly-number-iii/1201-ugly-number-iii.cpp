typedef long long ll;
class Solution {
public:
    ll countUgly(int num, int aa, int bb, int cc) {
        // Inclusive-Exclusive principle
        ll a = long(aa), b = long(bb), c = long(cc);
        ll total = num / a + num / b + num / c;
        ll ab = a * b / gcd(a,b); //lcm of ab
        ll bc = b * c / gcd(b,c);
        ll ac = a * c / gcd(a,c);
        ll count = num / ab + num / bc + num / ac;
        ll abc = lcm(lcm(a,b),c);
        return total - count + num / abc;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ll low = 1, high = 2 * 1e9;
        while(low <= high) {
            ll mid = low + (high - low) / 2;
            ll count = countUgly(mid, a, b, c);
            if(count == n) {
                if(mid % a == 0 || mid % b == 0 || mid % c == 0) {
                    return mid; 
                }
                high = mid-1;
            }
            else{
                if(count < n)low = mid+1;
                else high = mid-1;
            }
        }
        return -1;
    }
};