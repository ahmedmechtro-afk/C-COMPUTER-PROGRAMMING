#include <iostream>
using namespace std;

int main() {
    char ch;

    int characters = 0, spaces = 0, tabs = 0, lines = 1;

    cout << "Enter text (press 0 to stop):\n";

    do {
        cin.get(ch);

        if (ch == '0')   // stopping condition
            break;

        characters++;

        if (ch == ' ')
            spaces++;
        else if (ch == '\t')
            tabs++;
        else if (ch == '\n')
            lines++;

    } while (true);

    cout << "\nTotal Characters: " << characters << endl;
    cout << "Total Spaces: " << spaces << endl;
    cout << "Total Tabs: " << tabs << endl;
    cout << "Total Lines: " << lines << endl;

    return 0;
}
