#include <iostream>

using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    float a, b, c, d;
    cout << "Enter weight and price of package1: ";

    cin >> a >> b;
    cout << "Enter weight and price of package2: ";
    cin >> c >> d;
    float e = (b/a);
    float f = (d/c);
    if ( e> f)
        cout << "Package2 has a better price" << endl;
    else if (e< f)
        cout << "Package1 has a better price" << endl;
    else
        cout << "Two packages have the same price" << endl;


    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}