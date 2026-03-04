#ifndef FORM_HPP
#define FORM_HPP

#include <iostream>
#include <exception>

class Bureaucrat;  // Forward declaration

class Form 
{
private:
    const std::string _name_;
    bool _sign_;
    const int _sign_grade_;
    const int _exec_grade_;
public:
    Form();
    Form(const std::string name, int s_grade, int e_grade);
    Form(const Form& obj);
    Form& operator=(const Form& obj);
    ~Form();

    class GradeTooHighException : public std::exception
    {
    public:
        virtual const char* what() const throw()
        {
            return "Grade is too high!";
        }
    };
    
    class GradeTooLowException : public std::exception
    {
    public:
        virtual const char* what() const throw()
        {
            return "Grade is too low!";
        }
    };

    void beSigned(Bureaucrat& candidate);
    std::string get_Name(void) const;
    bool get_Sign(void) const;
    int get_Sign_Grade(void) const;
    int get_Exec_Grade(void) const;
};

std::ostream& operator<<(std::ostream& os, const Form& obj);


#endif