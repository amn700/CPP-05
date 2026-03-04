#ifndef AFORM_HPP
#define AFORM_HPP

#include <iostream>
#include <exception>

class Bureaucrat;  // Forward declaration

class AForm 
{
private:
    const std::string _name_;
    bool _sign_;
    const int _sign_grade_;
    const int _exec_grade_;
public:
    AForm();
    AForm(const std::string name, int s_grade, int e_grade);
    AForm(const AForm& obj);
    AForm& operator=(const AForm& obj);
    virtual ~AForm();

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
    class FormNotSignedException : public std::exception
    {
    public:
        virtual const char* what() const throw()
        {
            return "Form not signed!";
        }
    };

    void beSigned(Bureaucrat& candidate);
    std::string get_Name(void) const;
    bool get_Sign(void) const;
    int get_Sign_Grade(void) const;
    int get_Exec_Grade(void) const;
    virtual void execute(Bureaucrat const & executor)const  = 0;
protected:
    void checkExecutability(Bureaucrat const & executor)const ;
};

std::ostream& operator<<(std::ostream& os, const AForm& obj);


#endif