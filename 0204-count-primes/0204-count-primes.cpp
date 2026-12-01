class Solution {
public:
    int countPrimes(int n) {
        if(n < 2) return 0;
        
        vector<bool> primes(n, true);
        primes[0] = false;
        primes[1] = false;

        for(int i = 2; i * i < n; i++){
            for(long long j = i * i; j < n; j+=i){
                primes[j] = false;
            }
        }

        int primeCNT = 0;
        for(bool isPrime : primes){
            if(isPrime) primeCNT++;
        }

        return primeCNT;
    }
};