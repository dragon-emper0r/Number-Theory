// This contains all the variations of sieve;
#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = (int)1e6 + 10;
vector<bool> is_prime(N, true);
vector<int> primes;

void sieve_primes(){
    is_prime[0] = is_prime[1] = false;
    for(int i = 2; i < N; i++){
        if(is_prime[i]){
            for(int j = i * i; j < N; j += i){
                is_prime[j] = false;
            }
        }
    }
    for(int i = 2; i < N; i++){
        if(is_prime[i]) primes.push_back(i);
    }
}

vector<int> spf(N);

void sieve_spf(){
    for(int i = 2; i < N; i++)  spf[i] = i;
    for(int i = 2; i < N; i++){
        if(spf[i] == i){
            for(int j = i * i; j < N; j += i){
                if(spf[j] == j) spf[j] = i;
            }
        }
    }
}

vector<int>divs_num(N);

void sieve_divs_nums(){
    for(int i = 1; i < N; i++){
        for(int j = i; j < N; j += i){
            divs_num[j]++;
        }
    }
}

vector<pair<int, int>> sieve_prime_fact(int num){
    vector<pair<int, int>> res;
    while(num > 1){
        int x = spf[num], cnt = 0;
        while(num % x == 0){
            num /= x;
            cnt++;
        }
        res.push_back({x, cnt});
    }
    return res;
}

vector<int> prime_facts_nums(N);

void sieve_prime_fact_num(){
    for(int i = 2; i < N; i++){
        if(is_prime[i]){
            for(int j = i; j < N; j += i){
                prime_facts_nums[j]++;
            }
        }
    }
}

vector<int> comp_facts_nums(N);

void sieve_comp_fact_num(){
    for(int i = 2; i < N; i++){
        comp_facts_nums[i] = divs_num[i] - 1 - prime_facts_nums[i];
        if(comp_facts_nums[i] < 0)  comp_facts_nums[i] = 0; 
    }
}