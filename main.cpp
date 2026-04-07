#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int pasirinkimas;
    string valiuta;
    double kiekis;
    double rezultatas;

    cout << "1 - Palyginti kursus" << endl;
    cout << "2 - Pirkti valiutas" << endl;
    cout << "3 - Parduoti valiutas" << endl;
    cout << "Pasirinkimas: ";
    cin >> pasirinkimas;

    cout << "Iveskite valiuta (GBP, USD, INR): ";
    cin >> valiuta;

    // patikrinam ar valiuta egzistuoja
    if (valiuta != "GBP" && valiuta != "USD" && valiuta != "INR") {
        cout << "Tokios valiutos nera.." << endl;
        return 0;
    }

    if (pasirinkimas == 1) {
        if (valiuta == "GBP") {
            cout << fixed << setprecision(2);
            cout << "1 EUR = " << 0.8729 << " GBP" << endl;
        }
        else if (valiuta == "USD") {
            cout << fixed << setprecision(2);
            cout << "1 EUR = " << 1.1793 << " USD" << endl;
        }
        else if (valiuta == "INR") {
            cout << fixed << setprecision(2);
            cout << "1 EUR = " << 104.6918 << " INR" << endl;
        }
    }
    else if (pasirinkimas == 2) {
        cout << "Kiek euru norite iskeisti? ";
        cin >> kiekis;

        if (valiuta == "GBP") {
            rezultatas = kiekis * 0.8600;
            cout << fixed << setprecision(2);
            cout << "Gausite " << rezultatas << " GBP" << endl;
        }
        else if (valiuta == "USD") {
            rezultatas = kiekis * 1.1460;
            cout << fixed << setprecision(2);
            cout << "Gausite " << rezultatas << " USD" << endl;
        }
        else if (valiuta == "INR") {
            rezultatas = kiekis * 101.3862;
            cout << fixed << setprecision(2);
            cout << "Gausite " << rezultatas << " INR" << endl;
        }
    }
    else if (pasirinkimas == 3) {
        cout << "Kiek valiutos norite parduoti? ";
        cin >> kiekis;

        if (valiuta == "GBP") {
            rezultatas = kiekis / 0.9220;
            cout << fixed << setprecision(2);
            cout << "Gausite " << rezultatas << " EUR" << endl;
        }
        else if (valiuta == "USD") {
            rezultatas = kiekis / 1.2340;
            cout << fixed << setprecision(2);
            cout << "Gausite " << rezultatas << " EUR" << endl;
        }
        else if (valiuta == "INR") {
            rezultatas = kiekis / 107.8546;
            cout << fixed << setprecision(2);
            cout << "Gausite " << rezultatas << " EUR" << endl;
        }
    }
    else {
        cout << "Blogas pasirinkimas." << endl;
    }

    return 0;
}