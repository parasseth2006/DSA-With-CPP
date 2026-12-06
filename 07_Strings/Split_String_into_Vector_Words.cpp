#include <iostream>
#include <sstream>
#include <vector>
using namespace std;

int main() {
    string str = "Hello world how are you";

    stringstream ss(str);
    vector<string> words;
    string word;

    while (ss >> word) {
        words.push_back(word);
    }

    for (string w : words) {
        cout << w << endl;
    }

    return 0;
}