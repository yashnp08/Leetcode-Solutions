class Solution {
    public double myPow(double x, int n) {
    if(n==0) return 1;
     
    double partial_ans=myPow( x, n/2);
    if(n<0){
        x=1/x;
    }
     
    if(n%2==0){
        return (partial_ans*partial_ans);
    }
    if(n%2!=0){
        return (partial_ans*partial_ans*x);
    }
    
    
    return -1;
        
    }
}
