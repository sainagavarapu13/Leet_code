class Solution {
public:
    vector<string> printVertically(string s) {
        vector<int>v;
        v.push_back(0);
        int maxi = 0;
        for( int i=0;i<s.size();i++){
            if( s[i]==' '){
                maxi = max(i-v.back(), maxi);
            v.push_back(i+1);}
        }
        maxi = max(maxi ,(int)s.size()- v.back());
        vector<string>a(maxi,string(""));
        int j=0;
        while( maxi--){
            for( int i=0;i<v.size();i++){
                if(v[i]>=s.size() || s[v[i]]==' ') {
                    // if( !a[j].empty() || a[j].back()!=' ' ) continue;
                    a[j]+=' ';
                    v[i]++;
                    continue;
                }
                a[j]+=s[v[i]];
                s[v[i]]=' ';
                v[i]++;
                
            }
            j++;
        }
        for( string& i : a){
            while(i.back()==' '){
                i.pop_back();
            }
        }
        return a;
    }
};