class Solution {
public:
    int smallestRepunitDivByK(int k) {
        if( k%2==0 || k%5==0) return -1;
        // set<long long>s;
       __int128 n =1;
        int cnt =1;
        int j =k;
        while(j--){
            if( n%k ==0) return cnt;
            // s.insert(n%k);
            cnt++;
            n = (n*10 + 1)%k;
        }
        return -1;
    }
};