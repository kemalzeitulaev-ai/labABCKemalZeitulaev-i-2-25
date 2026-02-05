#include <iostream>
using namespace std;

int main() {

    string sixteen;
    cout << "16-ричное число: ";
    cin >> sixteen;
    
   
    int dec = 0;
    for (char c : sixteen) {
        dec *= 16; //сдвигаем влево 

        if (c >= '0' and c <= '9') dec += c - '0';
        else if (c >= 'A' && c <= 'F') dec += 10 + (c - 'A');
        else if (c >= 'a' && c <= 'f') dec += 10 + (c - 'a');
    }
    
    cout << "Десятичное: " << dec << '\n';
    
    
    string a = "";
    int n = dec;
    
    do {
        int r = n % 20; 
        char c;
        
        if (r < 10) {
            c = '0' + r;
        } else c = 'A' + (r - 10);
        
        a = c + a;
        n = n / 20;
    } while (n > 0);
    
    cout << "20-ричное: " << a << '\n';
    
    return 0;
}