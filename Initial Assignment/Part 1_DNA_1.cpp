#include <iostream>
#include <algorithm>
#include <map>
using namespace std;

int main() {
    string dna;
    int K;
    cout << "DNA: ";
    cin >> dna;
    cout << "K: ";
    cin >> K;

    map<string, int> freq;
    for(int i = 0; i + K <= (int)dna.size(); i++) {
        string known = dna.substr(i, K);
        freq[known]++;
    }

    for(auto &[seq, f]: freq) {
        cout << seq << " " << f << "\n";
    }
}