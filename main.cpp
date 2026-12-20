#include <iostream>
using namespace std;
double ADD (double A,double B) {
 double Total = A + B;
    return Total;
}
double SUBTRACT (double A,double B) {
   double  Total = A-B;
    return Total;
}
double MULTIPLY (double A,double B) {
    double Total = A * B;
    return Total;
}
double DIVIDE (double A,double B) {
  double  Total = A / B;
    return  Total;
    }

    int main() {
    char symbol;
    double int1;
    double int2;
    char answer = 'y';

        cout<< "Welcome to Giovanni's Calculator!" << endl;
        while (answer == 'y' || answer == 'Y') {
            cout<< "Please enter the mathematic symbol :)" << endl;
            cin >> symbol;
            cout<< "enter your first numbers" << endl;
            cin >> int1;
            cout << "enter your second number"<< endl;
            cin >> int2;

            if(symbol == '+') {
                cout <<ADD(int1,int2);
            }
            if(symbol == '-') {
                cout<< SUBTRACT(int1,int2);
            }
            if(symbol == '*') {
                cout <<MULTIPLY(int1,int2);
            }
            if (symbol == '/'){
                cout << DIVIDE(int1,int2);
            }
            cout << " another problem?" << endl;

            cin>> answer;

    }
    if (answer == 'n' || answer == 'N') {
        cout << "Thanks for using Giovanni's calculator have a good one!" << endl;
    }
    if (false) {};


// tester111
// even more test comments.


    return 0;
    }