#include "Bureaucrat.hpp"

int main()
{
    // default constructor
    Bureaucrat test1;
    std::cout<<"test1 "<<test1<<std::endl;
    //copy constructor
    Bureaucrat test2(test1);
    std::cout<<"test2 " << test2 <<std::endl;
    //copy assignment operator overload
    Bureaucrat test3 = test2;
    std::cout<<"test3 " << test3 <<std::endl;
    //parameterized constructor
    Bureaucrat test4("amine", 1);
    std::cout<<"test4 " << test4 <<std::endl;

    // invalid grade (high)
    try
    {
        Bureaucrat test5("random", 0);
        std::cout<<"test5 " << test5 <<std::endl;

    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    
    // invalid grade (low)
    try
    {
        Bureaucrat test6("random", 151);
        std::cout<<"test5 " << test6 <<std::endl;

    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    // invalid inc
    try
    {
        std::cout << test4 <<std::endl;
        test4.inc_grade();
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    //invalid dec
    try
    {
        std::cout << test1 <<std::endl;
        test1.dec_grade();
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    // valid increase and decrease
    try
    {
        Bureaucrat test8("normie", 75);
        // std::cout << test8 <<std::endl;

        test8.inc_grade();
        std::cout << test1 <<std::endl;
        test8.inc_grade();
        std::cout << test1 <<std::endl;
        test8.dec_grade();
        std::cout << test1 <<std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
}
