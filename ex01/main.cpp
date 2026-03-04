#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    std::cout << "=== Form Creation Tests ===" << std::endl;
    
    // Valid form creation
    try {
        Form form1("Contract", 50, 25);
        std::cout << form1 << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    // Invalid form - grade too high
    try {
        std::cout << "\nCreating form with invalid grade (0):" << std::endl;
        Form invalid("BadForm", 0, 50);
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    // Invalid form - grade too low
    try {
        std::cout << "\nCreating form with invalid grade (151):" << std::endl;
        Form invalid("BadForm", 50, 151);
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n=== Form Signing Tests ===" << std::endl;
    
    // Bureaucrat with insufficient grade
    try {
        Bureaucrat lowGrade("Bob", 100);
        Form importantForm("Important", 50, 25);
        
        std::cout << lowGrade << std::endl;
        std::cout << importantForm << std::endl;
        std::cout << "\nBob tries to sign:" << std::endl;
        lowGrade.signForm(importantForm);
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    // Bureaucrat with sufficient grade
    try {
        std::cout << std::endl;
        Bureaucrat highGrade("Alice", 30);
        Form document("Document", 50, 25);
        
        std::cout << highGrade << std::endl;
        std::cout << document << std::endl;
        std::cout << "\nAlice tries to sign:" << std::endl;
        highGrade.signForm(document);
        std::cout << document << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    return 0;
}