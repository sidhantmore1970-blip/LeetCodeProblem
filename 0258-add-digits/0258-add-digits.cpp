class Solution {
public:
    int addDigits(int num) {
        
        while(num>10){
            int add = 0;
             while(num>0){
                int a = num%10;
                add = add+a;
                num = num/10;
                
             }
            num = add;
            
        }
        if((num%10)==0){
                return num/10;
            }
        
        return num;
        
    }
};

