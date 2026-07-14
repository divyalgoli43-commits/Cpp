#include<iostream.h>
#include<conio.h>

void main()
{
    int num;

    cout << "Enter a number: ";
    cin >> num;

    if(num > 10)
        cout << "Hi";
    else
        cout << "Bye";

    getch();
}