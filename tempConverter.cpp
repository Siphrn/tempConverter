#include <iostream>

int main()
{
    double initialTemp;
    char unit;
    double convertedTemp;

    std::cout << "Enter what unit you are currently using (C/F): ";
    std::cin >> unit;

    std::cout << "Enter your initial tempture: ";
    std::cin >> initialTemp;
    
    switch(unit){
        case 'C':
            convertedTemp = initialTemp * 9/5 + 32;
            break;
        case 'F':
            convertedTemp = (initialTemp - 32) / (9/5);
            break;
        default:
            std::cout << "Invalid unit. Please select either C or F.";
            return 1;
    }

    std::cout << "Your converted tempreture is " << convertedTemp << " " << unit;

    return 0;
}
