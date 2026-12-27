class Solution {
public:
    string trafficSignal(int timer) {

        if(timer >90) return "Invalid";
        else{
            if(30 <timer && timer <= 90) return "Red";
            else{
                if(timer == 0) return "Green";
                if(timer == 30) return "Orange";
            }
            return "Invalid";
        }






        // if(30 <timer && timer <= 90) return "Red";
        
        // else {
        //     if (timer == 30) return "Orange";
        //     if(timer == 0) return "Green";

        // }
        // return "Invalid";
    }    
};