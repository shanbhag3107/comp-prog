#include <iostream>
#include <string>
using namespace std;
// Gemini generated code used for learning and understanding of XOR 
int main() {
    string a, b;
    cin >> a >> b;
 
    for (int i = 0; i < a.size(); i++) {
        cout << (a[i] ^ b[i] ? '1' : '0');
    }
 
    return 0;
}