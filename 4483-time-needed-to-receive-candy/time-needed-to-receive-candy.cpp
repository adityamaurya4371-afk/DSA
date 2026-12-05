class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int time =0;
        int adult=numAdults;
        int children=numChildren+1;
    
    while(children>0){
        // distributing 

        int giveC=min(children,8);
        int giveA=min(adult,4);

        // extera candies

        int extraC=8-giveC;
        int extraA=4-giveA;

        //  tarnsfering of unused candies

        giveA+=min(adult-giveA,extraC);
        giveC+=min(children-giveC,extraA);

        // updating people

        children-=giveC;
        adult-=giveA;

        if(children>0){
            time+=5;
        }
    }
    return time;
}
};