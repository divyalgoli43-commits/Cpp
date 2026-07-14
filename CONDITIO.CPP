#include<iostream.h>
#include<conio.h>

void main()
{
    int a, b, largest;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    largest = (a > b) ? a : b;

    cout << "Largest number = " << largest;

    getch();
}