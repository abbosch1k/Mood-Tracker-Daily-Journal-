#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<string> moods;
    string mood;
    for(int i=0;i<5;i++) {
        cout << "Enter your mood for day " << i+1 << ": ";
        cin >> mood;
        moods.push_back(mood);
    }
    cout << "\nYour moods:\n";
    for(auto &m : moods) cout << m << "\n";
}
