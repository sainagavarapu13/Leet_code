class Solution {
public:
    int countPrimes(int n) {
        if(n<=2) return 0;
        vector<bool>s(n,true);
        if(n<=2) return 0;
        s[0] = s[1] = false;

        for(int i=2;i*i<n ;i++){
            if(s[i]){
                for( int j=i*i;j<n;j+=i){
                    s[j]= false;
                }
            }
        }
        int cnt =0;
        for( int i=2;i<n;i++){
            if(s[i]) cnt++;
        }
        return cnt;
    }
};