class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int n = people.size();
        sort(people.begin(),people.end());
        int bt = 0 ;
        int lo = 0 ;
        int hi = n-1 ;
        while(lo<=hi){
            if(people[lo]+people[hi]<= limit){
                bt++;
                lo++;
                hi--;
            }else{
                bt++;
                hi--;
            }

        }
        return bt ;


        
    }
};