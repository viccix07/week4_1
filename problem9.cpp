#include <iostream>

using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    int a;
    cout << "Enter the speed rate: ";

    cin >> a;
    if (a<20)
        cout << "too slow" << endl;
    else if (a>80)
        cout << "too fast" << endl;
    else
        cout << "just right" << endl;

    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}