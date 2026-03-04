#include "RobotomyRequestForm.hpp"
#include <iostream>
#include <ctime>
#include <cstdlib>

RobotomyRequestForm :: RobotomyRequestForm()
: AForm("RobotomyRequestForm", 72, 45), _target("default")
{};

RobotomyRequestForm :: RobotomyRequestForm(const std::string& target)
: AForm("RobotomyRequestForm", 72, 45), _target(target)
{};

RobotomyRequestForm :: RobotomyRequestForm(const RobotomyRequestForm& obj)
: AForm(obj), _target(obj._target)
{};

RobotomyRequestForm& RobotomyRequestForm :: operator=(const RobotomyRequestForm& obj)
{
    if (this != &obj)
    {
        AForm::operator=(obj);
        _target = obj._target;
    }
    return *this;
}

RobotomyRequestForm :: ~RobotomyRequestForm()
{};

void RobotomyRequestForm::execute(Bureaucrat const & executor) const
{
    checkExecutability(executor);
    static bool seeded = false;
    if (!seeded)
    {
        std::srand(std::time(NULL));
        seeded = true;
    }
    std::cout << "* DRILLING NOISES *" << std::endl;
    if (std::rand() % 2)
        std::cout << _target << " has been robotomized successfully!" << std::endl;
    else
        std::cout << "Robotomy failed on " << _target << std::endl;
}
