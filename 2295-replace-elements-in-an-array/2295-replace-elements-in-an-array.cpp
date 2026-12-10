class Solution {
public:
    vector<int> arrayChange(vector<int>& a, vector<vector<int>>& o) {
        map<int, int>m;
        for(int i=o.size()-1;i>=0;i--){
            if( m.count(o[i][1])!=0){
                m[o[i][0]]=m[o[i][1]];
            }else{
                 m[o[i][0]]=o[i][1];
            }
        }
        // for( auto [x,y] : m) cout <<  x << " " << y << endl;
        for( int i=0;i<a.size();i++){
           if(!m.count(a[i])) continue;
            a[i]=m[a[i]];
        }
        return a;
    }
};