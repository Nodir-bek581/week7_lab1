#include <iostream>
#include <numeric>
using namespace std;

//Problem 1
/*
void productFunc(int num1, int num2) {
    int product = num1 * num2;
    cout << "The product is " << product << endl;
}

int main() {
    int a, b;
    cout << "Please enter two numbers" << endl;
    cin >> a >> b;
    productFunc(a, b);
}
*/

//Problem 2
/*
int acc(int v1, int v2, int t) {
    int a = (v2 - v1) / t;
    return a;
}

int main() {
    int a, b, c;
    cout << "Please enter three numbers" << endl;
    cin >> a >> b >> c;
    cout << acc(a, b, c) << endl;
}
*/

//Problem 3
/*
void fun(int radius) {
    const double pi = 3.141592653589793;
    double circumfer = 2 * pi * radius;
    double area = pi * radius * radius;
    cout << "The circumference of the circle is " << circumfer << endl;
    cout << "The area of the circle is " << area << endl;
}

int main() {
    int radius;
    cout << "Enter the radius of the circle: ";
    cin >> radius;
    fun(radius);
}
*/

//Problem 4
/*
void fun(int width, int height) {
    int area = width * height;
    cout << "The area of the rectangle is " << area << endl;
}

int main() {
    int width, height;
    cout << "Enter the width and height of the rectangle: ";
    cin >> width >> height;
    fun(width, height);
}
*/

//Problem 5
/*
void swap(int num1, int num2) {
    cout << num2 << " " << num1 << endl;
}

int main() {
    int a, b;
    cin >> a >> b;
    swap(a, b);
}
*/

//Problem 6
/*
void factorial(int n=1) {
    int f=1;
    for (int i = 1; i <= n; i++) {
        f*=i;
    }
    cout << f << endl;
}

int main() {
    factorial(5);
    factorial(6);
    factorial();
    return 0;
}
*/

//Problem 7
/*
int gcdFunc(int num1, int num2) {
    cout << gcd(num1, num2) << endl;
}

int main() {
    gcdFunc(12, 78);
    return 0;
}
*/

//Problem 8
/*
void minMaxFunc(int a, int b, int c) {
    if (a>b and a>c and b>c) {
        cout << "Max: " << a << endl;
        cout << "Min: " << c << endl;
    }
    else if (b>a and b>c and a>c) {
        cout << "Max: " << b << endl;
        cout << "Min: " << c << endl;
    }
    else if (c>a and c>b and a>b) {
        cout << "Max: " << c << endl;
        cout << "Min: " << b << endl;
    }
    else if (a>b and a>c and c>b) {
        cout << "Max: " << a << endl;
        cout << "Min: " << b << endl;
    }
    else if (c>a and c>b and b>a) {
        cout << "Max: " << c << endl;
        cout << "Min: " << a << endl;
    }

}

int main() {
    int num1, num2,num3;
    cin>>num1>>num2>>num3;
    minMaxFunc(num1,num2,num3);
}
*/

//Problem 9
/*
int add(int a, int b) {
    return a + b;
}
int sub(int a, int b) {
    return a - b;
}
int mul(int a, int b) {
    return a * b;
}
int division(int a, int b) {
    return a / b;
}

int main() {
    int a, b, c;
    cout << "Please enter two number: ";
    cin >> a >> b;
    cout << "Please enter the operation" << endl;
    cout << "1) Addition\n2) Subtraction\n3) Multiplication\n4) Divison" << endl;
    cin >> c;
    if (c == 1) {
        cout << add(a, b) << endl;
    }
    else if (c == 2) {
        cout << sub(a, b) << endl;
    }
    else if (c == 3) {
        cout << mul(a, b) << endl;
    }
    else if (c == 4) {
        cout << division(a, b) << endl;
    }
}
*/

//Problem 10
/*
int getTriangularNumber(int n) {
    return n * (n + 1) / 2;
}

int main() {
    for (int i = 1; i <= 75; i++) {
        cout << i << " => " << getTriangularNumber(i) << endl;
    }
}
*/

//Problem 15
/*
void printASCII(char ch1, char ch2, int numberPerLine) {
    for (int i=int(ch1); i<=int(ch2); i++) {
        if ((i-96)%numberPerLine!=0) {cout << char(i) << " ";}
        else {cout << char(i) <<endl;}
    }
}

int main() {
    printASCII('a', 'x', 6);
}
*/

//Problem 11
/*
void displayEven(int num) {
    string raqam = to_string(num);
    for (int i=0; i<raqam.length(); i++) {
        char ch = raqam[i];
        int num = ch - '0';
        if (num % 2 == 0) {
            cout << ch << " ";
        }
    }
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    displayEven(number);
}
*/

//Problem 12

int cubeOfDigits(int number) {
    string s = to_string(number);
    int sum = 0;
    for (int i=0; i<s.length(); i++) {
        char c = s[i];
        int digit = c - '0';
        sum += digit*digit*digit;

    }
    return sum;

}

void isArmstrong(int sum, int number) {
    if (sum == number) {
        cout << "Yes" << endl;
    }
    else {
        cout << "No" << endl;
    }
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    cubeOfDigits(num);
    isArmstrong(cubeOfDigits(num), num);
}



