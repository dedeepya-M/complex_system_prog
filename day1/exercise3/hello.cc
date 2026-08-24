#include<iostream>
#include <string>
std::string name();

int main(int argc, char *argv[])
{

  // int unused = 40;
   std::cout << "hello world" << std::endl;
   std::cout << name() << std::endl;
if(argc > 1)
{
    if (argc > 1)
    {
        std::cout << argv[1] << "\n";
    }
}
   return 0;

}
