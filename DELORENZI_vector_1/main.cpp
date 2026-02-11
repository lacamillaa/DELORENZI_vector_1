#include <iostream>
#include <vector>

using namespace std;

int main() {
    vector<int> zombie = {3, 12, 56, 10, 45, 13};
    int round = 1;
    while (zombie.size() > 1) {
        for (auto z = 0; z < zombie.size(); z++) {
            auto p = z + 1;
            if (p == zombie.size()) {
                p = 0;
            }
            zombie[p] -= (zombie[z] / 2.0);
            if (zombie[p] <= 0) zombie.erase(zombie.begin() + p);
        }
        cout << "Round #" << round << ": ";
        for (auto z : zombie) {
            cout << z << " ";
        }
        cout << endl;
        round++;
    }
    cout << "Lo zombie sopravvissuto ha forza " << *zombie.begin() << endl;
    return 0;
}