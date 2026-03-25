#include <iostream>
using namespace std;

//Задача 1
//int sumRange(int a, int b) {
//    int sum = 0;
//
//    if (a <= b) {
//        for (int i = a; i <= b; i++)
//            sum += i;
//    }
//    else {
//        for (int i = b; i <= a; i++)
//            sum += i;
//    }
//
//    return sum;
//}
//int main() {
//    cout << sumRange(3, 7);
//}

//Задача 2
//void rectangle(int n, int k) {
//    for (int i = 0; i < n; i++) {
//        for (int j = 0; j < k; j++)
//            cout << "*";
//        cout << endl;
//    }
//}
//int main() {
//    rectangle(4, 6);
//}

//Задача 3
//void minmax(int a, int b, int c);
//
//int main() {
//    minmax(3, 7, 1);
//}
//
//void minmax(int a, int b, int c) {
//    int min = a;
//    if (b < min) min = b;
//    if (c < min) min = c;
//
//    int max = a;
//    if (b > max) max = b;
//    if (c > max) max = c;
//
//    cout << min << " " << max;
//}

//Задача 4
//void countNumbers(int arr[], int size);
//
//int main() {
//    int arr[12];
//
//    for (int i = 0; i < 12; i++) {
//        arr[i] = rand() % 21 - 10; // от -10 до 10
//        cout << arr[i] << " ";
//    }
//    cout << endl;
//
//    countNumbers(arr, 12);
//}
//
//void countNumbers(int arr[], int size) {
//    int pos = 0, neg = 0, zero = 0;
//
//    for (int i = 0; i < size; i++) {
//        if (arr[i] > 0) pos++;
//        if (arr[i] < 0) neg++;
//        if (arr[i] == 0) zero++;
//    }
//
//    cout << pos << " " << neg << " " << zero;
//}

//Задача 5
//string deleteChar(string s, int pos) {
//    string res = "";
//
//    for (int i = 0; i < s.length(); i++) {
//        if (i != pos)
//            res += s[i];
//    }
//
//    return res;
//}
//
//int main() {
//    string s = "Hello";
//    cout << deleteChar(s, 1);
//}

//Задача 6
//string insertChar(string s, int pos, char ch) {
//    string res = "";
//
//    for (int i = 0; i < s.length(); i++) {
//        if (i == pos)
//            res += ch;
//        res += s[i];
//    }
//
//    if (pos >= s.length()) res += ch;
//
//    return res;
//}
//int main() {
//    string s = "Helo";
//    cout << insertChar(s, 3, 'l');
//}
