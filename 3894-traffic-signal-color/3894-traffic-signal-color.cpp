class Solution {
public:
    string trafficSignal(int timer) {
        string s= "Invalid";
        if(timer==0)return "Green";
        if(timer==30)return "Orange";
        if(timer>30&&timer<=90)return "Red";
        return s;
        
    }
};