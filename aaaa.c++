#include <iostream>
using namespace std;

int main() {
    cout << "Число\tКвадрат\n";
    for (int i = 1; i <= 10; i++) {
        cout << i << "\t" << i * i << endl;
    }
    return 0;
}
