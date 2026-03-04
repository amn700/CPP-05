#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm ::AForm(): _name_("default"), _sign_(false), _sign_grade_(150), _exec_grade_(150)
{};

AForm ::~AForm(){};

AForm ::AForm(const std::string name, int s_grade, int e_grade)
: _name_(name), _sign_(false), _sign_grade_(s_grade), _exec_grade_(e_grade)
{
    if (_sign_grade_ < 1 || _exec_grade_ < 1)
        throw AForm::GradeTooHighException();
    if (s_grade > 150 || e_grade > 150)
        throw AForm::GradeTooLowException();
}

AForm ::AForm(const AForm& obj)
: _name_(obj._name_), _sign_(obj._sign_), _sign_grade_(obj._sign_grade_), _exec_grade_(obj._exec_grade_) 
{};

AForm& AForm :: operator=(const AForm& obj)
{
    if (this != &obj)
        _sign_ = obj._sign_;
    return *this;
}

bool AForm :: get_Sign(void) const
{
    return _sign_;
}

std::string AForm :: get_Name(void) const
{
    return _name_;
}

int AForm :: get_Sign_Grade(void) const
{
    return _sign_grade_;
}

int AForm :: get_Exec_Grade(void) const
{
    return _exec_grade_;
}

void AForm:: beSigned(Bureaucrat & candidate)
{
    if (candidate.getGrade() > _sign_grade_)
        throw AForm::GradeTooLowException();
    _sign_ = true;
}

std::ostream& operator<<(std::ostream& os, const AForm& obj)
{
    std::cout << obj.get_Name();
    std::cout << ", sign grade " << obj.get_Sign_Grade();
    std::cout << ", exec grade " << obj.get_Exec_Grade();
    if (!obj.get_Sign())
        std::cout << ", not signed";
    else
        std::cout << ", signed";
    return os;
}

void AForm::checkExecutability(Bureaucrat const & executor) const
{
    if (!_sign_)
        throw FormNotSignedException();
    if (executor.getGrade() > get_Exec_Grade())
        throw GradeTooLowException();
}


