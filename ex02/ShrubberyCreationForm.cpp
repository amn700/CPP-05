#include "ShrubberyCreationForm.hpp"
#include <fstream>

ShrubberyCreationForm :: ShrubberyCreationForm()
: AForm("ShrubberyCreationForm", 145, 137), _target("default")
{};

ShrubberyCreationForm :: ShrubberyCreationForm(const std::string& target)
: AForm("ShrubberyCreationForm", 145, 137), _target(target)
{};

ShrubberyCreationForm :: ShrubberyCreationForm(const ShrubberyCreationForm& obj)
: AForm(obj), _target(obj._target)
{};

ShrubberyCreationForm& ShrubberyCreationForm :: operator=(const ShrubberyCreationForm& obj)
{
    if (this != &obj)
    {
        AForm::operator=(obj);
        _target = obj._target;
    }
    return *this;
}

ShrubberyCreationForm :: ~ShrubberyCreationForm()
{};

void ShrubberyCreationForm :: execute(Bureaucrat const & executor) const
{
    checkExecutability(executor);
    std::string filename = _target + "_shrubbery";
    std::ofstream file(filename.c_str());
    if (!file.is_open())
    {
        std::cerr << "Error: Could not create file " << filename << std::endl;
        return;
    }
    file << "         ccee88oo" << std::endl;
    file << "      C8O8O8Q8PoOb o8oo" << std::endl;
    file << "   dOB69QO8PdUOpugoO9bD" << std::endl;
    file << "  CgggbU8OU qOp qOdoUOdcb" << std::endl;
    file << "      6OuU  /p u gcoUodpP" << std::endl;
    file << "        \\\\//  /douUP" << std::endl;
    file << "          \\\\////" << std::endl;
    file << "           |||/\\" << std::endl;
    file << "           |||\\/\\" << std::endl;
    file << "           |||||\\" << std::endl;
    file << "     .....//||||\\\\....." << std::endl;
    file.close();
}

