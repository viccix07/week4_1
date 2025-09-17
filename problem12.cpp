#include <iostream>

using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    cout << "Enter the three-digit number: ";
    int a;
    cin >> a;
    int b = a / 100;
    int c = (a % 100) / 10;
    int d = a / (b*100) % 10;
    if (b == d)
        cout << a << " is a palindrome" << endl;
    else
        cout << a << " is not a palindrome" << endl;


    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}