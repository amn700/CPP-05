#include "Intern.hpp"

Intern :: Intern(){}

Intern :: ~Intern(){}

Intern :: Intern(const Intern& obj)
{
    (void)obj;
}

Intern& Intern :: operator=(const Intern& obj)
{
    if (this != &obj) {}
    return *this;
}

AForm* Intern :: makeForm(std::string& f_name, std::string &target)
{
    std::string forms_name[3] = {
        "shrubbery creation",
        "robotomy request", 
        "presidential pardon"
    };

    for (int i = 0; i < 3; i++)
    {
        if (f_name == forms_name[i])
        {
            std::cout << "Intern creates " << f_name << std::endl;
            switch(i) {
                case 0: return new ShrubberyCreationForm(target);
                case 1: return new RobotomyRequestForm(target);
                case 2: return new PresidentialPardonForm(target);
            }
        }
    }
    std::cerr << "Form \"" << f_name << "\" doesn't exist" << std::endl;
    return NULL;
}
