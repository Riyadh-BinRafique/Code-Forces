#include <iostream>
using namespace std;    
int main(){
    int x;
    cin >> x;
    while (x--)
    {
        int n;
        cin >> n;
        if (n == 67)
            cout << n << '\n';
        else
            cout << n + 1 << '\n';
    }
    return 0;
}