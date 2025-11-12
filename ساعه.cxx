#include <iostream>
#include <windows.h>
using namespace std;

int main() {
    system("cls");
    int i, j, c;
    cout << "ادخل الساعه: ";
    cin >> i;
    cout << "ادخل الدقائق: ";
    cin >> j;
    cout << "ادخل الثواني: ";
    cin >> c;

    while (1) {
        system("cls"); // مسح الشاشة
        if (c > 59) {
            j++;
            c = 0;
        }
        if (j > 59) {
            i++;
            j = 0;
        }
        if (i > 23) {
            i = 0;
        }

        cout << i << " : " << j << " : " << c << endl;
        c++;
        Sleep(1000); // تأخير ثانية واحدة
    }
}