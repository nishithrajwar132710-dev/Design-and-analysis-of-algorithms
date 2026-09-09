class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {

        // Sort by units per box in descending order
        sort(boxTypes.begin(), boxTypes.end(),
             [](vector<int>& a, vector<int>& b) {
                 return a[1] > b[1];
             });

        int units = 0;

        for (auto box : boxTypes) {

            int boxes = box[0];
            int unitsPerBox = box[1];

            // Number of boxes we can actually take
            int take = min(truckSize, boxes);

            units += take * unitsPerBox;

            truckSize -= take;

            // Truck is full
            if (truckSize == 0) {
                break;
            }
        }

        return units;
    }
};
