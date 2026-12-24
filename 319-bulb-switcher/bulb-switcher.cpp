class Solution {
public:
    int bulbSwitch(int n) {
        if(n==0) return 0;
        if(n==1) return 1;
        int onbulb=0;
        
        //   
        
        for(int i=1; i<=n/2; i++){
            if(i*i <=n) //all perfect square number
            onbulb++;
            else break; 
        }
        
        return onbulb;
    }
};