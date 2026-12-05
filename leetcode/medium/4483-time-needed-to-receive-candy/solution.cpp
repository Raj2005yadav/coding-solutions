class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int adults = numAdults;
        int children= numChildren+1;
        int time=0;

        while(true){
            int adultGive=min(adults,4);
            int childGive=min(children,8);

            if(adults<4){
                childGive=min(children,8+(4-adults));
            }
            if(children<8){
                adultGive=min(adults,4+(8-children));
            }
            if(childGive>=children){
                return time;
            }
            adults-=adultGive;
            children-=childGive;

            time+=5;
        }
    }
};      