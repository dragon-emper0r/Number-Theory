/*
Legendre's Formula : 
The number of powers of prime number p appearing in n! is floor(n / p) + floor(n / p^2) + floor(n / p^3) +...
*/ 

int f(int n, int p){
    int ans = 0;
    while(n > 0){
        ans += n / p;
        n /= p;
    }
    return ans;
}
