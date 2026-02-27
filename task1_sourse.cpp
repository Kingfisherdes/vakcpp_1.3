#include <iostream>
int main ()
{
    std::cout << std::boolalpha;
    int va1 (100);
    int va2 (200);
    std::cout << "Оператор: ||" << std::endl;
    std::cout << (va1 < va2) << " " << (va2 > va1) << " " << ((va1 < va2) || (va2 > va1)) << std::endl;
    std::cout << (va1 > va2) << " " << (va2 > va1) << " " << ((va1 > va2) || (va2 > va1)) << std::endl;
    std::cout << (va1 < va2) << " " << (va2 < va1) << " " << ((va1 < va2) || (va2 < va1)) << std::endl;
    std::cout << (va1 > va2) << " " << (va2 < va1) << " " << ((va1 > va2) || (va2 < va1)) << std::endl;
    std::cout << "\n";
    std::cout << "Оператор: &&" << std::endl;
    std::cout << (va1 < va2) << " " << (va2 > va1) << " " << ((va1 < va2) && (va2 > va1)) << std::endl;
    std::cout << (va1 > va2) << " " << (va2 > va1) << " " << ((va1 > va2) && (va2 > va1)) << std::endl;
    std::cout << (va1 < va2) << " " << (va2 < va1) << " " << ((va1 < va2) && (va2 < va1)) << std::endl;
    std::cout << (va1 > va2) << " " << (va2 < va1) << " " << ((va1 > va2) && (va2 < va1)) << std::endl;
    return 0;
}