class Solution {
public:
    int minimumAverageDifference(vector<int>& a) {
        int n =a.size();
        vector<long long>p(n),s(n);
        p[0]=a[0], s[n-1] = a.back();
        for( int i=1;i<a.size();i++){
            p[i] = p[i-1]+a[i];
        }
        for(int i=n-2;i>=0;i--){
            s[i]= s[i+1]+a[i];
        }
        int ans =0;
        long long dif =LLONG_MAX;
        for(int i=0;i<a.size()-1;i++){

            long long  c = abs((p[i])/(i+1) - ((s[i]-a[i])/(n-i-1)));
            //  cout << c <<" " << i << endl;
            if( dif >c){
                dif = c;
                ans = i;
            }
        }
        int c = p.back()/n;
        if( dif >c){
                dif = c;
                ans = n-1;
            }
        return ans;
    }
};