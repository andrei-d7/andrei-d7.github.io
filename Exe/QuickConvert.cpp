#include <iostream>
#include <cstring>
using namespace std;

int main()
{
    int x=-1;
    while(x)
    {   
        cout << "================================" << endl;
        cout << "          QuickConvert  " << endl;
        cout << "================================" << endl;
        cout << endl;
        cout << "   [LENGTH CONVERSIONS]:" << endl;
        cout << "[1] Centimeters  - Inches" << endl;
        cout << "[2] Centimeters  - Feet" << endl;
        cout << "[3] Meters       - Yards" << endl;
        cout << "[4] Kilometers   - Miles" << endl;
        cout << endl;

        cout << "   [WEIGHT CONVERSIONS]:" << endl;
        cout << "[5] Kilograms    - Pounds" << endl;
        cout << "[6] Grams        - Ounces" << endl;
        cout << endl;

        cout << "   [VOLUME CONVERSIONS]:" << endl;
        cout << "[7] Liters       - Gallons" << endl;
        cout << "[8] Milliliters  - Fluid Ounces" << endl;
        cout << endl;

        cout << "   [TEMPERATURE CONVERSIONS]:" << endl;
        cout << "[9] Celsius      - Fahrenheit" << endl;
        cout << "[10] Celsius     - Kelvin" << endl;
        cout << endl;

        cout << "[0] Exit" << endl;
        cout << "=========================================" << endl;
        cout << "Enter your choice: ";
        cin >> x;
        cout << endl;
        double nr; 
        int choice;

        switch(x)
        {
        case 1:
        {
            cout << "Which one do you want to convert?" << endl;
            cout << "[1] Centimeters | [2] Inches | [0] Back to menu" << endl;
            cout << "Enter your choice: ";
            cin >> choice; cout << endl;
            
            if(choice == 1)
            {
                cout << "Enter your value: "; cin >> nr;
                cout << endl << "Result: " << nr * 0.393701 << " inches" << endl;
            }
            else if(choice == 2)
            {
                cout << "Enter your value: "; cin >> nr;
                cout << endl << "Result: " << nr * 2.54 << " centimeters" << endl;
            }
            break;
        }

        case 2:
        {
            cout << "Which one do you want to convert?" << endl;
            cout << "[1] Centimeters | [2] Feet | [0] Back to menu" << endl;
            cout << "Enter your choice: ";
            cin >> choice; cout << endl;
            
            if(choice == 1)
            {
                cout << "Enter your value: "; cin >> nr;
                cout << endl << "Result: " << nr * 0.0328084 << " feet" << endl;
            }
            else if(choice == 2)
            {
                cout << "Enter your value: "; cin >> nr;
                cout << endl << "Result: " << nr * 30.48 << " centimeters" << endl;
            }
            break;
        }

        case 3:
        {
            cout << "Which one do you want to convert?" << endl;
            cout << "[1] Meters | [2] Yards | [0] Back to menu" << endl;
            cout << "Enter your choice: ";
            cin >> choice; cout << endl;
            
            if(choice == 1)
            {
                cout << "Enter your value: "; cin >> nr;
                cout << endl << "Result: " << nr * 1.09361 << " yards" << endl;
            }
            else if(choice == 2)
            {
                cout << "Enter your value: "; cin >> nr;
                cout << endl << "Result: " << nr * 0.9144 << " meters" << endl;
            }
            break;
        }

        case 4:
        {
            cout << "Which one do you want to convert?" << endl;
            cout << "[1] Kilometers | [2] Miles | [0] Back to menu" << endl;
            cout << "Enter your choice: ";
            cin >> choice; cout << endl;
            
            if(choice == 1)
            {
                cout << "Enter your value: "; cin >> nr;
                cout << endl << "Result: " << nr * 0.621371 << " miles" << endl;
            }
            else if(choice == 2)
            {
                cout << "Enter your value: "; cin >> nr;
                cout << endl << "Result: " << nr * 1.60934 << " kilometers" << endl;
            }
            break;
        }

        case 5:
        {
            cout << "Which one do you want to convert?" << endl;
            cout << "[1] Kilograms | [2] Pounds | [0] Back to menu" << endl;
            cout << "Enter your choice: ";
            cin >> choice; cout << endl;
            
            if(choice == 1)
            {
                cout << "Enter your value: "; cin >> nr;
                cout << endl << "Result: " << nr * 2.20462 << " pounds" << endl;
            }
            else if(choice == 2)
            {
                cout << "Enter your value: "; cin >> nr;
                cout << endl << "Result: " << nr * 0.453592 << " kilograms" << endl;
            }
            break;
        }

        case 6:
        {
            cout << "Which one do you want to convert?" << endl;
            cout << "[1] Grams | [2] Ounces | [0] Back to menu" << endl;
            cout << "Enter your choice: ";
            cin >> choice; cout << endl;
            
            if(choice == 1)
            {
                cout << "Enter your value: "; cin >> nr;
                cout << endl << "Result: " << nr * 0.035274 << " ounces" << endl;
            }
            else if(choice == 2)
            {
                cout << "Enter your value: "; cin >> nr;
                cout << endl << "Result: " << nr * 28.3495 << " grams" << endl;
            }
            break;
        }

        case 7:
        {
            cout << "Which one do you want to convert?" << endl;
            cout << "[1] Liters | [2] Gallons | [0] Back to menu" << endl;
            cout << "Enter your choice: ";
            cin >> choice; cout << endl;
            
            if(choice == 1)
            {
                cout << "Enter your value: "; cin >> nr;
                cout << endl << "Result: " << nr * 0.264172 << " gallons" << endl;
            }
            else if(choice == 2)
            {
                cout << "Enter your value: "; cin >> nr;
                cout << endl << "Result: " << nr * 3.78541 << " liters" << endl;
            }
            break;
        }

        case 8:
        {
            cout << "Which one do you want to convert?" << endl;
            cout << "[1] Milliliters | [2] Fluid Ounces | [0] Back to menu" << endl;
            cout << "Enter your choice: ";
            cin >> choice; cout << endl;
            
            if(choice == 1)
            {
                cout << "Enter your value: "; cin >> nr;
                cout << endl << "Result: " << nr * 0.033814 << " fluid ounces" << endl;
            }
            else if(choice == 2)
            {
                cout << "Enter your value: "; cin >> nr;
                cout << endl << "Result: " << nr * 29.5735 << " milliliters" << endl;
            }
            break;
        }

        case 9:
        {
            cout << "Which one do you want to convert?" << endl;
            cout << "[1] Celsius | [2] Fahrenheit | [0] Back to menu" << endl;
            cout << "Enter your choice: ";
            cin >> choice; cout << endl;
            
            if(choice == 1)
            {
                cout << "Enter your value: "; cin >> nr;
                cout << endl << "Result: " << (nr * 9/5) + 32 << " °F" << endl;
            }
            else if(choice == 2)
            {
                cout << "Enter your value: "; cin >> nr;
                cout << endl << "Result: " << (nr - 32) * 5/9 << " °C" << endl;
            }
            break;
        }

        case 10:
        {
            cout << "Which one do you want to convert?" << endl;
            cout << "[1] Celsius | [2] Kelvin | [0] Back to menu" << endl;
            cout << "Enter your choice: ";
            cin >> choice; cout << endl;
            
            if(choice == 1)
            {
                cout << "Enter your value: "; cin >> nr;
                cout << endl << "Result: " << nr + 273.15 << " K" << endl;
            }
            else if(choice == 2)
            {
                cout << "Enter your value: "; cin >> nr;
                cout << endl << "Result: " << nr - 273.15 << " °C" << endl;
            }
            break;
        }

        case 0:
            cout << "Goodbye!" << endl;
            break;

        default:
            cout << "Invalid choice! Please try again." << endl;
        }

        cout << endl << "=========================================";
        cout << endl << "Press Enter to continue..." << endl;
        cout << "=========================================" << endl;
        cin.ignore();
        cin.get();
        system("cls");
    }

    return 0;
}