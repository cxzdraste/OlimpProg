#include <iostream>
#include<math.h>
#include <ctime>


int prost(int o)
{
    bool fl = true;
    for (int j = 2;j <= (pow(o, 0.5) + 1);j++) {
        if (o % j == 0) {
            fl = false;
            return fl;
        }
    }
    return fl;

}
using namespace std;
int main()
{
    //1
    cout << "#1\n";
    int x;
    cin >> x;
    x = x - (((x / 1000) % 10) * 1000 + ((x / 10) % 10) * 10) + (((x / 10) % 10) * 1000) + (((x / 1000) % 10) * 10);
    cout << x;
    cout << "\n";
    //2
    cout << "#2\n";
    int x1;
    cin >> x1;
    int c = 0;
    for (int i = 0;i < (10 ^ 18) + 1;i++) {
        if ((x1 % 10 ^ i) == 0) {
            c++;
        }
        x1 /= 10;
    }
    cout << c;
    cout << "\n";
    //4
    cout << "#4\n";
    int n;
    cin >> n;
    cout << (n / 5000) + (n % 5000 / 1000) + (n % 1000 / 100) + (n % 100 / 50) + (n % 50 / 10);
    cout << "\n";
    //5
    cout << "#5\n";
    float n1;
    cin >> n1;
    float m;
    cin >> m;
    float r = (n1 / 5000) + ((int)n1 % 5000 / 1000) + ((int)n1 % 1000 / 100) + ((int)n1 % 100 / 50) + ((int)n1 % 50 / 10);
    cout << round(r / m);
    cout << "\n";
    //6
    cout << "#6\n";
    int x6;
    cin >> x6;
    float start_time1 = clock();//старт отсчёта времени программы
    bool f = true;
    for (int i = 2;i < pow(x6, 0.5) + 1;i++) {
        if (x6 % i == 0) {
            f = false;
            break;
        }
    }
    if (f) {
        cout << "yes\n";
    }
    else { cout << "no\n"; }
    float end_time1 = clock();//конец отсчёта времени программы
    cout << end_time1 - start_time1;
    cout << "\n";
    //7
    cout << "#7\n";
    int l;
    cin >> l;
    int r7;
    cin >> r7;
    float start_time2 = clock();
    int c7 = 0;
    for (int i = l;i <= r7 + 1;i++) {
        if (prost(i)) { c7++; }
    }
    cout << c7;
    cout << "\n";
    float end_time2 = clock();
    cout << end_time2 - start_time2;
    cout << "\n";
    //8
    cout << "#8\n";
    int l8;
    cin >> l8;
    int r8;
    cin >> r8;
    float start_time8 = clock();
    int c8 = 0;
    for (int i = l;i <= r8 + 1;i++) {
        if (prost(i)) { c8++; }
    }
    cout << c8;
    cout << "\n";
    float end_time8 = clock();
    cout << end_time8 - start_time8;




}
