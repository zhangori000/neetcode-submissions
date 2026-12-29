class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        map<int, int> cards;
        for (int i = 0; i < hand.size(); i++) {
            cards[hand[i]]++;
        }

        for (auto& [card,freq] : cards) {
            //... ahving trouble udnerstnaidn gtwhat ot do here also what to about duplicates. since if we had two 123 123 we coudl amke it work but 123 3 or any missing we cnanot make it wokr
            while (freq > 0) {
                // immeiditaley geredilyt try to create groupsize
                for (int i = 0; i < groupSize; i++) {
                    cards[card+i]--;
                    if (cards[card+i] < 0) return false;
                }
            }
        }
        return true;
    }
};
