class Solution {
public:
    int minNumberOfHours(int initialEnergy, int initialExperience,
                         vector<int>& energy, vector<int>& experience) {

        int training = 0;

        // Calculate energy training
        int totalEnergy = 0;

        for (int e : energy) {
            totalEnergy += e;
        }

        if (initialEnergy <= totalEnergy) {
            training += totalEnergy + 1 - initialEnergy;
        }

        // Calculate experience training
        int currentExperience = initialExperience;

        for (int i = 0; i < experience.size(); i++) {

            // Need strictly greater experience
            if (currentExperience <= experience[i]) {
                int needed = experience[i] + 1 - currentExperience;

                training += needed;
                currentExperience += needed;
            }

            // Gain experience after winning
            currentExperience += experience[i];
        }

        return training;
    }
};
