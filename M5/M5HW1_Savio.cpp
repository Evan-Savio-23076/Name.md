/* CSC 134
M3HW1 - Gold
Savio, Z
11/23/2026 */

#include <iomanip>
#include <iostream>
#include <string>
#include <cctype>
#include <limits>
using namespace std;

// Integers / Doubles / Strings / Variables / Functions //

    // Stuff for Question 1
string month1, month2, month3, prev1, prev2;
double rain1, rain2, rain3, average;
bool valid_month(string month){
    for (char &c : month) {
        c = tolower(c);
    }
    return (month == "january" || month == "february"  || month == "march"     || 
            month == "april"   || month == "may"       || month == "june"      || 
            month == "july"    || month == "august"    || month == "september" || 
            month == "october" || month == "november"  || month == "december"  );
}
string valid_month(){
    string month;
    while (true) {
        cout << endl;
        cout << endl;
        cout << endl;
        cout << "Enter Month\n";
        cout << endl;
        cin >> month;
        cout << endl;

        if (valid_month(month)) {
            month[0] = toupper(month[0]);
            for (int i = 1; i < month.length(); i++) {
                month[i] = tolower(month[i]);
            } if (month == prev1 || month == prev2) {
                cout << "You have already entered this month. Please enter a different month.\n";
            } else {
                return month;
            }
        } else {
            cout << "Invalid month. Please try again.\n";
        }
    }
}
double get_rainfall(const string& month){
    double rain;
    cout << "Enter rainfall (in inches) for " << month << ": ";
    while (!(cin >> rain) || rain < 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "\nInvalid input. Please enter a valid value for " << month << ": ";
    } cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return rain;
}
    // Stuff for Question 2
double length, width, height, volume;
double positive_numb(const string& dimension_name){
    cout << "Enter a positive value for " << dimension_name << ": \n";
    double posnum;
    while (!(cin >> posnum) || posnum <= 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "\nInvalid input. Input cannot be letters, contain letters, or be negative.\n";
        cout << "Please enter a valid value for " << dimension_name << ": ";
    } cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << endl;
    return posnum;
}
void ResetMaths(){
    length = {};
    width  = {};
    height = {};
    volume = {};
}    
    // Stuff for Question 3
int roman;
string numerals[] = {"", "I", "II", "III", "IV", "V", "VI", "VII", "VIII", "IX", "X", "",};
    // Stuff for Question 4
int choice4;
double pi = 3.14159;
// double length, width, volume; (reused from #2)
// double positive_num()         (reused from #2 too)
    // Stuff for Question 5
double speed, hours, totaltime;
    // Stuff for Question 6
int menu_choice;
void Question1(){
    prev1 = "";
    prev2 = "";
    cout << "Question 1\n";
    cout << "\nPlease answer when prompted to calculate the average rainfall of 3 given months.\n";
    month1 = valid_month();
    prev1 = month1;
    rain1 = get_rainfall(month1);
    month2 = valid_month();
    prev2 = month2;
    rain2 = get_rainfall(month2);
    month3 = valid_month();
    rain3 = get_rainfall(month3);
    average = (rain1 + rain2 + rain3) / 3.0; // Calculate average
    cout << fixed << setprecision(2);        // Output formatted to 2 decimal places
    cout << "\nThe average rainfall for " << month1  << ", " << month2;
    cout << ", and " << month3 << " is "  << average << " inches.\n";
}
void Question2(){
    cout << "Question 2\n";
    cout << "\nPlease input the length, width, and height, to calculate the volume of a box.\n";
    length = positive_numb("length");
    width  = positive_numb("width") ;
    height = positive_numb("height");
    volume = length * width * height;
    cout << "The volume of the box is: " << volume << endl;
    ResetMaths();
}
void Question3(){
    cout << "Question 3\n";
    cout << "\nInsert a number between 1 and 10, and the output shall be in roman numerals.\n";
    while (!(cin >> roman) || roman < 1 || roman > 10) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "\nInvalid input. Please enter a valid number between 1 & 10\n";
    } cout << "The number " << roman << " as a roman numeral is: " << numerals[roman] << endl;
      cout << endl;
}
void Question4(){
    cout << "Question 4\n";
    cout << "\nWhich shape's area would you like to calculate?\n";
    cout << "\n1. Circle\n";
    cout << "2. Rectangle\n";
    cout << "3. Triangle\n";
    cout << "4. Return to menu\n";
    while (!(cin >> choice4) || choice4 < 1 || choice4 > 4) {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "\nInvalid input. Please enter a valid value for this question \n";
    }
    if (choice4 == 1) {
        cout << "Shape Chosen : Circle\n";
        length = positive_numb("radius");
        volume = length * length * pi;
        cout << "\n The volume of a circle with a radius of " << length << " is " << volume;
        ResetMaths();
    } else if (choice4 == 2) {
        cout << "Shape Chosen : Rectangle\n";
        cout << "\n Input the length of the rectangle: ";
        length = positive_numb("length");
        cout << "\n Input the width of the rectangle: " ;
        width  = positive_numb("width");
        volume = length * width;
        cout << "\n The volume of a rectangle with a length of " << length;
        cout <<  ", and a width of "<< width << " is " << volume;
        ResetMaths();
    } else if (choice4 == 3) {
        cout << "Shape Chosen : Triangle\n";
        cout << "\n Input the length of the triangle: ";
        length = positive_numb ("length");
        cout << "\n Input the width of the triangle: " ;
        width  = positive_numb ("width") ;
        volume = length * width * .5;
        cout << "\n The volume of a triangle with a length of " << length;
        cout <<  ", and a width of "<< width << " is " << volume;
        ResetMaths();
    } else if (choice4 == 4) {
    }
}
void Question5(){
    cout << "Question 5\n";  //for (int i=1; i<=12; i++) 
    cout << "\nThis program will determine the distance traveled on a train\n";
    cout << " with the inputted speed and time on the train.\n";
    cout << "\nWhat is the speed of the train?  ";
    speed = positive_numb("speed");
    cout << speed << " miles per hour\n";
    cout << "\nHow long is the train traveling?\n";
    hours = positive_numb("hours");
    cout << hours << " hours in transit\n";
    cout << left << setw(10) << "Hour" 
         << right << setw(15) << "Speed (mph)" 
         << right << setw(18) << "Distance (mi)" << endl;
    cout << "-------------------------------------------\n";
    for (int i=1; i<=hours; i++){
        totaltime = speed * i;
        cout << left << setw(10)  << i 
             << right << setw(15) << speed 
             << right << setw(18) << totaltime << endl;
    }
}

int main(){
while (!(cin >> menu_choice) || menu_choice < 1 || menu_choice > 6) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Please enter a number between 1 and 6: ";
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    if (menu_choice == 1) {
        Question1();
    } else if (menu_choice == 2) {
        Question2();
    } else if (menu_choice == 3) {
        Question3();
    } else if (menu_choice == 4) {
        Question4();
    } else if (menu_choice == 5) {
        Question5();
    } else if (menu_choice == 6) {
        cout << "\nExiting program. Goodbye!\n";
    }
return 0;
}
