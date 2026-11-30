class Solution {
public:
    bool isHappy(int n) {
        int result=0;
        int newVal=0;
        while( newVal != 1) {
            if(n==0){
                newVal = result;
                n=result;
                result=0;
            }
            if(newVal == 4){
                return false;
            }
            int Lastdigit = n % 10;
            result = result+(Lastdigit*Lastdigit);
            n = n/10;

        }
        return true;
    }
};