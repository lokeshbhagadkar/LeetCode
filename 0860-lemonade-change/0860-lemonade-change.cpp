class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int five = 0, ten = 0; // count of $5 and $10 bills we're holding ($20s
                               // are never used as change)
        int n = bills.size();

        for (int i = 0; i < n; i++) {
            if (bills[i] == 5) {
                // Exact payment, no change needed. Keep the $5 for later.
                five = five + 1;
            } else if (bills[i] == 10) {
                // Change needed: $5. We can only make it with a $5 bill.
                if (five) {
                    five -= 1; // give away one $5 as change
                    ten += 1;  // keep the $10 we received
                } else
                    return false; // no $5 available, can't make change
            } else {
                // Bill is $20, change needed: $15.
                // Greedy choice: prefer $10 + $5, because $5s are more flexible
                // (they can change both $10 and $20), so we save them.
                if (ten && five) {
                    ten = ten - 1;
                    five = five - 1;
                }
                // Otherwise fall back to three $5 bills.
                else if (five >= 3)
                    five -= 3;
                // Can't make $15 either way.
                else
                    return false;
            }
        }
        // Every customer got correct change.
        return true;

        /*
            int five =0, ten =0;
            int n=bills.size();
            for(int i=0;i<n;i++){
                if(bills[i] == 5)
                    five =five+1;
                else if(bills[i]==10){
                    if(five){
                        five -=1;
                        ten +=1;
                    }
                    else return false;
                }
                else{
                    if(ten && five){
                        ten = ten-1;
                        five = five-1;
                    }
                    else if(five>=3)
                       five -= 3;
                    else
                        return false;
                }
            }
            return true;
        */
    }
};