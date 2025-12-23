#include <bits/stdc++.h>
using namespace std;

int main() {
    map<string, int> attendance;
    int n;
    cin >> n;

    while(n--) {
        string name;
        cin >> name;
        attendance[name]++;
    }

    for(auto &p : attendance) {
        cout << p.first << " " << p.second << endl;
    }
}
