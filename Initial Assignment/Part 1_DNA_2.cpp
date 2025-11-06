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

    const auto complement = [](string seq) -> string {
        string comp;
        for(auto C: seq) {
            if(C == 'A') comp += 'T';
            else if(C == 'T') comp += 'A';
            else if(C == 'G') comp += 'C';
            else if(C == 'C') comp += 'G';
        }
        reverse(begin(comp), end(comp));
        return comp;
    };

    map<string, string> freq;
    for(int i = 0; i + K <= (int)dna.size(); i++) {
        string known = dna.substr(i, K);
        if(freq[complement(known)] == "" && known != complement(known)) {
            freq[known] = complement(known);
        }
        else {
            freq[known] = "";
        }
    }

    for(auto &[seq, comp]: freq) {
        if(comp != ""){
            cout << seq << " <-> " << comp << "\n";
        }
    }
}
