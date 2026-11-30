#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int boats = 0;
        int size = people.size();
        int start = 0;
        int end = size - 1;

        // Sort an array in ascending order
        sort(people.begin(), people.end());

        while(start <= end) {
            if (people[end] == limit) {
                boats++;
                end--;
            } else {
                if (people[start] + people[end] <= limit) {
                    start++;
                    end--;
                    boats++;
                } else {
                    end--;
                    boats++;
                }
            }
        }

        return boats;
    }
};