class Solution {
public:
    int secondHighest(string s) {
        int n = s.length(),Largest = -1,secondLargest = -1;
        for(char c :s){
            if(isdigit(static_cast<unsigned char>(c))){
                int d = c - '0';
                if(d > Largest){
                    secondLargest = Largest;
                    Largest  = d;
                }else if(d < Largest && d > secondLargest){
                    secondLargest = d;
                }
            }
        }
        return secondLargest;
    }
};