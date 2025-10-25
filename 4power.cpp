class Solution {
private:
   bool power(int n,int base){
    if(n==1)
    return true;
    if (n % base != 0) return false; 
    
    return power(n/base,base);
   }
public:
    bool isPowerOfFour(int n) {



        if(n<=0)
        return false;
        if(power(n,4))
        return true;
        else
        return false;
    }
        
    
};
