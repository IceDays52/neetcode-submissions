class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> stack;

        for (int a : asteroids) {

            while (!stack.empty() &&
                   stack.back() > 0 &&
                   a < 0) {

                if (stack.back() < abs(a)) {
                    stack.pop_back();
                }
                else if (stack.back() == abs(a)) {
                    stack.pop_back();
                    a = 0; // aktualna asteroida też wybuchła
                    break;
                }
                else {
                    a = 0; // aktualna przegrała
                    break;
                }
            }

            if (a != 0) {
                stack.push_back(a);
            }
        }

        return stack;
    }
};