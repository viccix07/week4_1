#include <iostream>

using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    char a;
    cout << "Enter the character: ";
    cin >> a;
    if (a > 64 && a < 91)
        cout << "Uppercase alphabet" << endl;
    else if (a > 96 && a < 123)
        cout << "Lowercase alphabet" << endl;
    else
        cout << "It is not an alphabet"<< endl;


    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}