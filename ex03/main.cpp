#include "Bureaucrat.hpp"
#include "Intern.hpp"

int main()
{
    std::cout << "=== Intern Form Creation Tests ===" << std::endl;
    
    Intern someRandomIntern;
    Bureaucrat boss("Boss", 1);  // High-ranking bureaucrat who can do anything
    AForm* form;
    
    std::cout << "\n--- Test 1: Creating Shrubbery Creation Form ---" << std::endl;
    try {
        std::string formName = "shrubbery creation";
        std::string target = "home";
        form = someRandomIntern.makeForm(formName, target);
        
        if (form) {
            std::cout << *form << std::endl;
            boss.signAForm(*form);
            boss.executeForm(*form);
            delete form;
        }
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    
    std::cout << "\n--- Test 2: Creating Robotomy Request Form ---" << std::endl;
    try {
        std::string formName = "robotomy request";
        std::string target = "Bender";
        form = someRandomIntern.makeForm(formName, target);
        
        if (form) {
            std::cout << *form << std::endl;
            boss.signAForm(*form);
            boss.executeForm(*form);
            delete form;
        }
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    
    std::cout << "\n--- Test 3: Creating Presidential Pardon Form ---" << std::endl;
    try {
        std::string formName = "presidential pardon";
        std::string target = "Arthur Dent";
        form = someRandomIntern.makeForm(formName, target);
        
        if (form) {
            std::cout << *form << std::endl;
            boss.signAForm(*form);
            boss.executeForm(*form);
            delete form;
        }
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    
    std::cout << "\n--- Test 4: Invalid Form Name ---" << std::endl;
    try {
        std::string formName = "coffee request";
        std::string target = "kitchen";
        form = someRandomIntern.makeForm(formName, target);
        
        if (form) {
            std::cout << *form << std::endl;
            delete form;
        } else {
            std::cout << "Form creation failed - intern doesn't know this form" << std::endl;
        }
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    
    std::cout << "\n--- Test 5: Multiple Forms in a Row ---" << std::endl;
    std::string requests[3] = {"robotomy request", "shrubbery creation", "presidential pardon"};
    std::string targets[3] = {"Employee A", "garden", "Employee B"};
    
    for (int i = 0; i < 3; i++) {
        std::cout << "\nRequest " << i + 1 << ":" << std::endl;
        form = someRandomIntern.makeForm(requests[i], targets[i]);
        
        if (form) {
            boss.signAForm(*form);
            boss.executeForm(*form);
            delete form;
        }
    }
    
    std::cout << "\n--- Test 6: Lower Grade Bureaucrat ---" << std::endl;
    try {
        Bureaucrat lowLevel("Intern Manager", 50);
        std::string formName = "presidential pardon";
        std::string target = "Criminal";
        
        form = someRandomIntern.makeForm(formName, target);
        
        if (form) {
            std::cout << *form << std::endl;
            lowLevel.signAForm(*form);  // Can sign (requires 25)
            lowLevel.executeForm(*form);  // Can't execute (requires 5)
            delete form;
        }
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    return 0;
}