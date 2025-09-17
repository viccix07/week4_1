#include <iostream>
#include <math.h>

using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    float a, b, c;
    cout << "Enter the coefficients in order: ";
    cin >> a >> b >> c;
    float d = b*b-4*a*c;
    if (d < 0) {
        cout << "Quadratic function has no roots" << endl;
    }
    else if (d == 0) {
        cout << "x1=x2=" << (-b/(2*a)) << endl;
    }
    else {
        cout << "x1=" << (-b+ sqrt(d))/(2*a) << endl;
        cout << "x2=" << (-b- sqrt(d))/(2*a) << endl;
    }
    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}