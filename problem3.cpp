#include <iostream>

using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    float a, b, c;
    cout << "Enter the numbers: ";
    cin >> a >> b >> c;
    if (a > b && a > c)
        cout << "The a is the greatest" << endl;
    else if (b > a && b > c)
        cout << "The b is the greatest" << endl;
    else if (c > a && c > b)
        cout << "The c is the greatest" << endl;
    else
        cout << "Please write different numbers" << endl;


    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}