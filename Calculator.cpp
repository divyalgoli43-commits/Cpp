#include <iostream.h>
#include <conio.h>

void main()
{
    int a, b, ch;

    clrscr();

    cout << "1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n";
    cout << "Enter Choice: ";
    cin >> ch;

    cout << "Enter Two Numbers: ";
    cin >> a >> b;

    switch(ch)
    {
        case 1: cout << "Answer = " << a + b; break;
        case 2: cout << "Answer = " << a - b; break;
        case 3: cout << "Answer = " << a * b; break;
        case 4: cout << "Answer = " << a / b; break;
        default: cout << "Invalid Choice";
    }

    getch();
}
