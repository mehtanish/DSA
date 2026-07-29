
class Solution {
public:
    double Pow(double x, long long n){

        
       if(n==0){
        return 1;
       }

       else if(n%2==0){
        return pow(x*x,n/2);
       }

       else if(n%2!=0){}
        return x*pow(x*x,(n-1)/2);
       }

        double myPow(double x, long long n){

            if(n<0){
            long long N=(-n);
            double a=(1/x);
            return myPow(a,N-1)*a;}
            
            return Pow(x,n);

    }
};
