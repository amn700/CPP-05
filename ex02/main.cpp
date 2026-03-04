#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
    std::cout << "=== ShrubberyCreationForm Tests ===" << std::endl;
    
    // Test 1: Successful execution
    try {
        Bureaucrat alice("Alice", 130);  // Grade 130 (can sign 145 and exec 137)
        ShrubberyCreationForm shrub("garden");
        
        std::cout << alice << std::endl;
        std::cout << shrub << std::endl;
        
        alice.signAForm(shrub);
        alice.executeForm(shrub);
        
        std::cout << "✓ Check: garden_shrubbery file should be created" << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    
    std::cout << std::endl;
    
    // Test 2: Bureaucrat can't execute (grade too low)
    try {
        Bureaucrat bob("Bob", 140);  // Can sign (145) but can't execute (137)
        ShrubberyCreationForm shrub("office");
        
        std::cout << bob << std::endl;
        bob.signAForm(shrub);
        bob.executeForm(shrub);  // Should fail
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    
    std::cout << std::endl;
    
    // Test 3: Form not signed
    try {
        Bureaucrat charlie("Charlie", 100);
        ShrubberyCreationForm shrub("home");
        
        charlie.executeForm(shrub);  // Should fail - not signed
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n=== RobotomyRequestForm Tests ===" << std::endl;
    
    // Test 1: Successful robotomy
    try {
        Bureaucrat dave("Dave", 40);  // Grade 40 (can sign 72 and exec 45)
        RobotomyRequestForm robot("Bender");
        
        std::cout << dave << std::endl;
        std::cout << robot << std::endl;
        
        dave.signAForm(robot);
        dave.executeForm(robot);
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    
    std::cout << std::endl;
    
    // Test 2: Multiple robotomies (show randomness)
    try {
        Bureaucrat eve("Eve", 30);
        
        RobotomyRequestForm robot1("Marvin");
        eve.signAForm(robot1);
        eve.executeForm(robot1);
        std::cout << std::endl;
        
        RobotomyRequestForm robot2("R2-D2");
        eve.signAForm(robot2);
        eve.executeForm(robot2);
        std::cout << std::endl;
        
        RobotomyRequestForm robot3("Wall-E");
        eve.signAForm(robot3);
        eve.executeForm(robot3);
        std::cout << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    
    // Test 3: Can't execute (grade too low)
    try {
        Bureaucrat frank("Frank", 50);  // Can sign (72) but can't execute (45)
        RobotomyRequestForm robot("C-3PO");
        
        std::cout << frank << std::endl;
        frank.signAForm(robot);
        frank.executeForm(robot);  // Should fail
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    std::cout << std::endl;
    std::cout << "=== PresidentialPardonForm Tests ===" << std::endl;
    
    // Test 1: Successful execution
    try {
        Bureaucrat zaphod("Zaphod", 1);  // Grade 1 (can sign 25 and exec 5)
        PresidentialPardonForm pardon("Arthur Dent");
        
        std::cout << zaphod << std::endl;                                                                                   
        std::cout << pardon << std::endl;
        
        zaphod.signAForm(pardon);
        zaphod.executeForm(pardon);
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    
    std::cout << std::endl;
    
    // Test 2: Can't execute (grade too low)
    try {
        Bureaucrat fordPrefect("Ford Prefect", 10);  // Can sign (25) but can't execute (5)
        PresidentialPardonForm pardon("Marvin");
        
        std::cout << fordPrefect << std::endl;
        fordPrefect.signAForm(pardon);
        fordPrefect.executeForm(pardon);  // Should fail
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    
    std::cout << std::endl;
    
    // Test 3: Not signed
    try {
        Bureaucrat trillian("Trillian", 1);  // High grade but form not signed
        PresidentialPardonForm pardon("Slartibartfast");
        
        std::cout << trillian << std::endl;
        trillian.executeForm(pardon);  // Should fail - not signed
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    return 0;
}