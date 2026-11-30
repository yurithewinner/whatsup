#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string alpha_flip (string s) {
string result = " ";
for (char ch : s) {
    if (islower(ch))
    result += toupper(ch);
    else if (isupper(ch))
    result += tolower(ch);
    else 
    result += "-bug here!-";
}
return result;
}

int main() {
    int N;
    cin >> N;
    
    while (N--) {
        int t;
        cin >> t;
        
        string s;
        cin >> s;
        
        cout << alpha_flip (s) << endl;
    }
    
    return 0;
}