class Solution {
public:
    std::vector<int> toggleLightBulbs(std::vector<int>& bulbs) {
        bool on[101] = {};

        for (int bulb : bulbs) {
            on[bulb] = !on[bulb];
        }

        std::vector<int> answer;
        for (int bulb = 1; bulb <= 100; ++bulb) {
            if (on[bulb]) {
                answer.push_back(bulb);
            }
        }

        return answer;
    }
};