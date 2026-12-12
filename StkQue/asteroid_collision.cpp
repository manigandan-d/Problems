#include <iostream>
#include <vector> 

using namespace std; 

vector<int> asteroidCollision(vector<int> &asteroids) {
    vector<int> st; 

    for (auto asteroid : asteroids) {
        bool alive = true; 

        while (!st.empty() && st.back() > 0 && asteroid < 0) {
            if (st.back() < -asteroid) {
                st.pop_back();
            }
            else if(st.back() == -asteroid) {
                st.pop_back();
                alive = false;
                break; 
            }
            else {
                alive = false;
                break; 
            }
        }

        if (alive) {
            st.push_back(asteroid);
        }
    }

    return st; 
}

int main() {
    vector<int> asteroids = {10, 2, -5};

    vector<int> result = asteroidCollision(asteroids);

    for (auto asteroid : result) {
        cout << asteroid << " ";
    }

    return 0;
}
