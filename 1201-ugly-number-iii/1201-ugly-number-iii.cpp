class Solution {
public:
    typedef long long ll;
    ll ab, bc, ca, abc;

    ll calcuglynumber(ll a , ll b,ll c,ll n){
        ll count = n/a+n/b+n/c;

        count-=n/ab;
        count-=n/bc;
        count-=n/ca;

        count+=n/abc;

        return count;
    }

        int nthUglyNumber(int n, int a, int b, int c) {
        ab = lcm(1LL * a, 1LL * b);
        bc = lcm(1LL * b,1LL *  c);
        ca = lcm(1LL * c, 1LL * a);
        abc = lcm( ab,1LL *  c);
         
        ll l = 1;
        ll r = 2e9;

        ll result = 2e9;

        while(l<=r){
           ll mid=l+(r-l)/2;

            if(calcuglynumber(a,b,c,mid)>=n){
                result=mid;
                r=mid-1;
        }
            else{
                l=mid+1;
            }
        }
        return result;
    }
};