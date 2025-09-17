#include <iostream>

using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {

    int a;
    cout << "Enter your number: ";
    cin>>a;
    if (a < 0 && a % 2 == 0) {
        cout << "The number is negative and even" << endl;
    }
    else if (a < 0 && a % 2 == 1)
        cout << "The number is negative and odd" << endl;
    else if (a >= 0 && a % 2 == 0)
        cout << "The number is positive and even" << endl;
    else
        cout << "The number is positive and odd" << endl;


    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}