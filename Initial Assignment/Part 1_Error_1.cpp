#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int N;
    cin >> N;

    string error_msg[] = {
        "Container descent rate failure",
        "Science Payload descent rate failure",
        "Container position failure",
        "Science Payload position failure",
        "Release failure"
    };

    vector<string> ans;
    for(int i = 0, j = N; j; i++, j >>= 1) {
        if(j & 1) {
            ans.push_back(error_msg[i]);
        }
    }

    for(int i = 0; i < (int)ans.size(); i++) {
        cout << ans[i];
        if(i + 1 < (int)ans.size()) {
            cout << ", ";
        }
    }

    if(ans.empty()) {
        cout << "No error";
    }
}