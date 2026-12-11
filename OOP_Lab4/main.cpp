#include "Calc.h"
#include <cstdlib>
#include <ctime>
#include <iostream>

using namespace std;

int main()
{
    srand(static_cast<unsigned int>(time(nullptr)));

    Freq freq;
    SFile file("numbers.txt");
    freq.Calc(file);
    cout << "Freq from file" << endl << freq << endl << endl;

    Diap diap;
    SKbrd keyboard;
    cout << "Enter numbers, then -1:" << endl;
    diap.Calc(keyboard);
    cout << "Diap from keyboard" << endl << diap << endl << endl;

    SQueue queue(5);
    Freq* p = &diap;
    (*p).Calc(queue);
    cout << "Virtual call through Freq*" << endl << diap << endl << endl;

    SFile fileForDiap("numbers.txt");
    Freq& ref = diap;
    ref.Calc(fileForDiap);
    cout << "Virtual call through Freq&" << endl << diap << endl << endl;

    SFile fileForFreq("numbers.txt");
    ref.Freq::Calc(fileForFreq);
    cout << "Non-virtual call of Freq::Calc" << endl << ref << endl;

    return 0;
}