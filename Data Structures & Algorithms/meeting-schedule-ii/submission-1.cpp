/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        vector<int> starts, ends;
        for (int i = 0; i < intervals.size(); i++) {
            starts.push_back(intervals[i].start);
            ends.push_back(intervals[i].end);
        }
        sort(starts.begin(), starts.end());
        sort(ends.begin(), ends.end());

        int end_idx = 0;
        int rooms = 0;
        for (int s : starts) {
            if (end_idx < ends.size() && ends[end_idx] <= s) {
                end_idx++;
            } else {
                rooms++;
            }
        }
        return rooms;
    }
};
