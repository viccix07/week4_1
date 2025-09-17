#include <iostream>

using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    int a;
    cout << "Enter the year: ";
    cin >> a;
    if (a % 400 == 0)
        cout << a << " is a leap year" << endl;
    else if (a % 100 == 0)
        cout << a << " is not a leap year" << endl;
    else if (a % 4 == 0)
        cout << a << " is a leap year" << endl;
    else
        cout << a << " is not a leap year" << endl;



    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}