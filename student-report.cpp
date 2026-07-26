#include <iostream>
#include <string>

int total(int a, int b, int c)
{
    return a + b + c;
}

int average(int a, int b, int c)
{
    return (a + b + c)/3;
}

int main()
{
    std::string studentName{};
    std::cout<<"Enter your name: ";
    std::cin >> studentName;
    
    std::cout << "Enter your Physics score: ";
    int physics{};
    std::cin >> physics;
    
    std::cout << "Enter your Chemistry score: ";
    int chemistry{};
    std::cin >> chemistry;
    
    std::cout << "Enter your Biology score: ";
    int biology{};
    std::cin >> biology;
    
    std::cout<<"Name: " << studentName <<'\n';
   
    std::cout<<"Physics: " << physics << '\n';
    std::cout<<"Chemistry: " << chemistry << '\n';
    std::cout<<"Biology: " << biology << '\n';
    
    int totalMarks{ total(physics, chemistry, biology) };
    int avgMarks{ average(physics, chemistry, biology) };
    
    std::cout<<"Total: " << totalMarks << '\n';
    std::cout<<"Average: " << avgMarks << '\n';
    
    return 0;
}
