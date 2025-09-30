// Miguel Hernandez
#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    int usersO;
    int users1;
    int users2;

    double TAX = 0.0825;
    double TP;
    double NO = 0;
// prices / menu
    string op1 = "Burger "; double P1 = 4.95;
    string q = "Onion rings "; double E1 = 1.25;
    string w = "Cheese fries "; double E2 = 0.75;
    string e = "Salad "; double E3 = -1.00;

    string op2 = "Pizza "; double P2 = 7.95;
    string a = "Pepperoni "; double EE1 = 1.00;
    string s = "Veggies  "; double EE2 = 1.25;
    string d = "Supreme "; double EE3 = 2.75;

    string op3 = "Chicken "; double P3 = 6.00;
    string z = "Milkshake "; double Ex1 = 3.00;
    string xx = "Salad  "; double Ex2 = -1.00;
    string c = "Cheese pizza "; double Ex3 = 6.95;

    char x = '$';
    string y = "You have picked ";
    string U = "Upgrades";
    string D = " discount!";
    string O = "Choose an upgrade by entering 1, 2, 3, or 0 for non.";
    string P = "Your total price is: ";
    string TH = "Thank you, enjoy your ";
    string L = "and ";
    // the menu
    cout << "Welcome to Crusty Crabs" << endl;
    cout << "Our menu is the following" << endl;
    cout << "(1)" << op1 << setw(9) << x << P1 << endl;

    cout << setw(12) << U << " for " << op1 << "\n" << endl;
    cout << setw(4) << "(1)" << q << setw(3) << x << E1 << endl;
    cout << setw(4) << "(2)" << w << setw(2) << x << E2 << endl;
    cout << setw(4) << "(3)" << e << setw(9) << x << fixed << setprecision(2) << E3 << D << "\n" << endl;

    cout << "(2)" << op2 << setw(10) << x << P2 << endl;

    cout << setw(12) << U << " for " << op2 << "\n" << endl;
    cout << setw(4) << "(1)" << a << setw(5) << x << fixed << setprecision(2) << EE1 << endl;
    cout << setw(4) << "(2)" << s << setw(6) << x << EE2 << endl;
    cout << setw(4) << "(3)" << d << setw(7) << x << EE3 << "\n" << endl;

    cout << "(3)" << op3 << fixed << setprecision(2) << setw(8) << x << P3 << endl;

    cout << setw(5) << U << " for " << op1 << "\n" << endl;
    cout << setw(4) << "(1)" << z << setw(5) << x << Ex1 << endl;
    cout << setw(4) << "(2)" << xx << setw(8) << x << fixed << setprecision(2) << Ex2 << D << endl;
    cout << setw(4) << "(3)" << c << setw(2) << x << Ex3 << "\n" << endl;

    cout << "Choose any of the options above by entering the corresponding number" << "\n" << "To exit now enter 0"<< "\n";
    cin >> usersO;
    if (usersO == 0) { exit(1); }
    if (usersO == 1 ) {
        cout << y << op1 << x << P1 << "\n" << endl;
        cout << O << endl;
        cin >> users2;
        if (users2 == 1) {TP = (P1 + E1 ) * (1 + TAX); cout << P << x << TP << "\n" << TH << op1 << L << q << endl;}
        else if (users2 == 2) {TP = (P1 + E2) * (1 + TAX); cout << P << x << TP << "\n" << TH << op1 << L << w << endl;}
        else if (users2 == 3){TP = (P1 + E3) * (1 + TAX); cout << P << x << TP << "\n" << TH << op1 << L << e << endl;}
        else if (usersO == 0) {TP = (P1 + NO) * (1 + TAX); cout << P << x << TP << "\n" << TH << op1 << L << endl;}
        }
    else if ( usersO == 2) {
        cout << y << op2 << x << P2 << "\n" << endl;
        cout << O << endl;
        cin >> users2;
        if (users2 == 1) {TP = (P2 + EE1) * (1 + TAX); cout << P << x << TP << "\n" << TH << op2 << L << a << endl; }
        else if (users2 == 2) {TP = (P2 + EE2) * (1 + TAX); cout << P << x << TP << "\n" << TH << op2 << L << s << endl; }
        else if (users2 == 3) {TP = (P2 + EE3) * (1 + TAX); cout << P << x << TP << "\n" << TH << op2 << L << d << endl;}
        else if (users2 == 0) {TP = (P2 + NO) * (1 + TAX); cout << P << x << TP << "\n" << TH << op2 << L << endl;}
    }
    else if (usersO == 3 ) {
        cout << y << op3 << x << P3 << "\n" << endl;
        cout << O << endl;
        cin >> users2;
        if (users2 == 1) {TP = (P3 + Ex1) * (1 + TAX); cout << P << x << TP << "\n" << TH << op3 << L << z << endl;}
        else if (users2 == 2) {TP = (P3 + Ex2) * (1 + TAX); cout << P << x << TP << "\n" << TH << op3 << L << xx << endl;}
        else if (users2 == 3) {TP = (P3 + Ex3) * (1 + TAX); cout << P << x << TP << "\n" << TH << op3 << L << c << endl;}
        else if (users2 == 0) {TP = (P3 + NO) * (1 + TAX); cout << P << x << TP << "\n" << TH << op3 << L << endl;}
    }

    return 0;
}
