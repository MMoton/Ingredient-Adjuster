//
//  main.cpp
//  Ingredient Adjuster
//
//  Created by Maya Moton on 4/20/26.
//

#include <iostream>
using namespace std;

int main() {
    const double SUGAR = 1.5, BUTTER = 1.0, FLOUR = 2.75;
    const int COOKIES = 48;

    int desiredCookies;

    cout << "How many cookies do you want to make? ";
    cin >> desiredCookies;

    double sNeeded = (SUGAR / COOKIES) * desiredCookies;
    double bNeeded = (BUTTER / COOKIES) * desiredCookies;
    double fNeeded = (FLOUR / COOKIES) * desiredCookies;

    cout << "You will need:\n";
    cout << "Sugar: " << sNeeded << " cups\n";
    cout << "Butter: " << bNeeded << " cups\n";
    cout << "Flour: " << fNeeded << " cups\n";

    return 0;
}

