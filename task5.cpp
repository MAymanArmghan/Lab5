#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    srand(time(0));
    int num1 = rand() % 500;
    int num2 = rand() % 500;
    int rightanswer = num1 + num2;
    int useranswer;

    cout<< "enter first value:  " << endl;
    cin>>num1;
    cout<< "enter second value:  " << endl;
    cin>>num2;
    cout<<"enter your answer" << endl;
    cin>> useranswer;

    if ((rightanswer == useranswer)) {
        cout<<"Congratulations you got the right answer!";2
    }
    else ((rightanswer != useranswer)); {
    cout<< "here's the correct solution:  " << rightanswer<< endl;
    }

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.

    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}