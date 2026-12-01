class Solution {
private:
    long long gcd(long long a, long long b){
        return b == 0 ? a:gcd(b, a%b);
    }
    long long lcm(long long a, long long b){
        return (a /gcd(a, b))*b;
    }
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long lcmAB = lcm(a, b);
        long long lcmBC = lcm(b, c);
        long long lcmAC = lcm(a, c);
        long long lcmABC = lcm(lcmAB, c);

        long long low=1, high=2e9;
        while(low < high){
            long long mid = low+(high-low)/2;
            long long cnt = (mid/a + mid/b + mid/c)
                            - (mid/lcmAB + mid/lcmBC + mid/lcmAC)
                            + mid/lcmABC;
            if(cnt < n)     low = mid+1;
            else    high = mid;
        } 
        return low;
    }
};