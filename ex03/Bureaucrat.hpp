#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <exception>
class AForm;

class Bureaucrat
{
private:
    const std::string _name;
    int _grade; // 1 <-> 150
public:
    Bureaucrat();
    Bureaucrat(const std::string name, int grade);
    Bureaucrat(const Bureaucrat& obj);
    Bureaucrat& operator=(const Bureaucrat& obj);
    ~Bureaucrat();
    std::string getName(void)const ;
    int getGrade(void)const ;

    class GradeTooHighException : public std::exception
    {
    public:
        virtual const char* what() const throw()
        {
            return "Bureaucrat Grade is too high!";
        }
    };
    class GradeTooLowException : public std::exception
    {
    public:
        virtual const char* what() const throw()
        {
            return "Bureaucrat Grade is too Low!";
        }
    };

    void inc_grade();
    void dec_grade();
    void signAForm(AForm& obj);
    void executeForm(AForm const & form)const ;
};

std::ostream& operator<<(std::ostream& os, const Bureaucrat& obj);

#endif