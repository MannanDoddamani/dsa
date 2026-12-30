#include <bits/stdc++.h>
using namespace std;

void pattern(int n){
    for(int i =n-1; i>=0;i--){
        for(char ch = 'A'+i;ch < 'A'+n;ch++){
            cout << ch << " ";
        }
        cout << endl;
    }
}

int main(){
    int n;
    cin >> n;
    pattern(n);
}