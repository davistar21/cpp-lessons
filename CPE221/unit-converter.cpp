#include <iostream>
#include <sstream>
#include <string>
using namespace std;

double celsius_to_fahrenheit(double celsius);
double kilograms_to_pounds(double kg);
double kilometers_to_miles(double km);
double meters_to_feet(double meters);
// Declare appendToStream for one argument
template<typename T>
void appendToStream(ostringstream& oss, const T& val);

// Declare appendToStream for multiple arguments
template<typename T, typename... Args>
void appendToStream(ostringstream& oss, const T& val, const Args&... args);

// Declare coutx_str function
template<typename... Args>
string coutx_str(Args... args);

int main() {
    char conversion;
    char again;
    double value;
    string result;
    cout << "Welcome to my unit converter";
    do {
        cout << "Enter your type of conversion:\n1. Kilometers to Miles\n2. Celsius to Fahrenheit\n3. Kilograms to Pounds\n4. Meters to Feet\n5. Exit\n";
        cin >> conversion;
        if (conversion != '5') {
            cout << "Number to convert: ";
        }
        switch (conversion) {
            case ('1'):
                cin >> value;
                result = coutx_str(kilometers_to_miles(value), "miles");
                break;
            case ('2'):
                cin >> value;
                result = coutx_str(celsius_to_fahrenheit(value), "fahrenheit");
                break;
            case ('3'):
                cin >> value;
                result = coutx_str(kilograms_to_pounds(value), "pounds");
                break;
            case ('4'):
                cin >> value;
                result = coutx_str(meters_to_feet(value), "feet");
                break;
            case ('5'):
                cout << "\nJaa ne!";
                return 0;
            default:
                cout << "\nNot a valid choice, baka.\n";
                return 0;
                break;
        }
        cout << "Result: " << result;
        cout << "\nDO YOU WANT TO PLAY AGAIN? Y/N: ";
        cin >> again;
    } while (again == 'Y' || again == 'y');
    
    cout << "Shitsurei shimasu!";
    return 0;
}

double celsius_to_fahrenheit(double celsius) {
    return (celsius * 9/5) + 32;
}
double kilograms_to_pounds(double kg) {
    return kg * 2.20462;
}
double kilometers_to_miles (double km){
    return km * 0.621371;
}
double meters_to_feet(double meters) {
    return meters * 3.28084;
}

template<typename T>
void appendToStream(ostringstream& oss, const T& val) {
    oss << val;
}

template<typename T, typename... Args>
void appendToStream(ostringstream& oss, const T& val, const Args&... args) {
    oss << val << " ";
    appendToStream(oss, args...);
}

template<typename... Args>
string coutx_str(Args... args) {
    ostringstream oss;
    appendToStream(oss, args...);
    return oss.str();
}
// The coutx_str function takes a variable number of arguments and returns a formatted string.
// The appendToStream function is overloaded to handle both single and multiple arguments, appending them