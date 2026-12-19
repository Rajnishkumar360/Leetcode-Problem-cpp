class Solution {
public:
    double angleClock(int hour, int minutes) {
        double hourA = (hour%12)*30+minutes*0.5;
        double minuteA = minutes*6;
        double angle = abs(hourA-minuteA);
        return min(angle,360-angle);
    }
};