#include <iostream>

using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    int a,b,c;
    cout << "Enter the angles: ";
    cin >> a >> b >>c;
    if (a+b+c == 180)
        cout << "The triangle is valid" << endl;
    else
        cout << "The triangle is not valid" << endl;


    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}