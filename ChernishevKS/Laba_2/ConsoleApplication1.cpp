#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

class PrintNumber {
    public:
        virtual void print(int arr[], int n) = 0;
};

class PrintChetNumber : public PrintNumber {
    public:
        void print(int arr[], int n) {
            cout << "Chet Numbers: ";
            for (int i = 0; i < n; i++) {
                if (arr[i] % 2 == 0) cout << arr[i] << " ";
            }
        }
};

class PrintNeChetNumber : public PrintNumber {
public:
    void print(int arr[], int n) {
        cout << "NeChet Numbers: ";
        for (int i = 0; i < n; i++) {
            if (arr[i] % 2 != 0) cout << arr[i] << " ";
        }
    }
};

class PrintPlusNumber : public PrintNumber {
public:
    void print(int arr[], int n) {
        cout << "Plus Numbers: ";
        for (int i = 0; i < n; i++) {
            if (arr[i] > 0) cout << arr[i] << " ";
        }
    }
};

class PrintMinusNumber : public PrintNumber {
public:
    void print(int arr[], int n) {
        cout << "Minus Numbers: ";
        for (int i = 0; i < n; i++) {
            if (arr[i] < 0) cout << arr[i] << " ";
        }
    }
};

int main() {
    srand(time(0));
    PrintNumber* test = nullptr;

    int r = rand() % 4;

    if (r == 0) test = new PrintChetNumber();
    if (r == 1) test = new PrintNeChetNumber();
    if (r == 2) test = new PrintPlusNumber();
    if (r == 3) test = new PrintMinusNumber();

    int n = 10 + rand() % 11;
    int arr[20];

    for (int i = 0; i < n; i++) {
        arr[i] = -1000 + rand() % 2001;
    }

    cout << "Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    test->print(arr, n);

    delete test;
}
