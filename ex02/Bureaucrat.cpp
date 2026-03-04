#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat :: Bureaucrat(): _name("default"), _grade(150){};


Bureaucrat :: Bureaucrat(const std::string name, int grade) : _name(name)
{
    if (grade > 150)
        throw GradeTooLowException();
    if (grade < 1)
        throw GradeTooHighException();
    _grade = grade;
}

Bureaucrat :: Bureaucrat(const Bureaucrat& obj) : _name(obj._name)
{
    _grade = obj._grade;
}

Bureaucrat& Bureaucrat :: operator=(const Bureaucrat& obj)
{
    if (this != &obj)
        _grade = obj._grade;
    return *this;
}

Bureaucrat :: ~Bureaucrat(){};

std::string Bureaucrat :: getName(void)const 
{
    return _name;
}

int Bureaucrat :: getGrade(void)const
{
    return _grade;
}

void Bureaucrat ::inc_grade()
{
    if (_grade -1 < 1)
        throw (GradeTooHighException());
    _grade--;
}

void Bureaucrat ::dec_grade()
{
    if (_grade +1 > 150)
        throw (GradeTooLowException());
    _grade++;
}

std::ostream& operator<<(std::ostream& os, const Bureaucrat& obj)
{
    // <name>, bureaucrat grade <grade>.
    std::cout << obj.getName() << ", bureaucrat grade "<< obj.getGrade() ;
    return os;
}

void Bureaucrat::signAForm(AForm& obj)
{
    try {
        obj.beSigned(*this);
        std::cout << _name << " signed " << obj.get_Name() << std::endl;
    }
    catch (std::exception& e) {
        std::cout << _name << " couldn't sign " << obj.get_Name() 
                  << " because " << e.what() << std::endl;
    }
}

void Bureaucrat::executeForm(AForm const & form) const
{
    try {
        form.execute(*this);
        std::cout << _name << " executed " << form.get_Name() << std::endl;
    }
    catch (std::exception& e) {
        std::cout << _name << " couldn't execute " << form.get_Name()
                  << " because " << e.what() << std::endl;
    }
}

