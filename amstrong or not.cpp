#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int sum = 0, n, c = 0, r;
    cout << "Enter the number: ";
    cin >> n;

    r = n;

    while (n != 0) {
        c++;
        n = n / 10;
    }

    n = r;

    while (n != 0) {
        int i = n % 10;
        sum += pow(i, c);
        n /= 10;
    }

    if (r == sum) {
        cout << r << " is an Armstrong number";
    } else {
        cout << r << " is not an Armstrong number";
    }

    return 0;
}

