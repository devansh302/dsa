class Solution {
public:
 bool valend(double n){
   if(n<1)return false;
   else if(n==1)return true;
   else{return valend(n/2);}
}

    bool isPowerOfTwo(int n) {
        return valend(n);
    }
};