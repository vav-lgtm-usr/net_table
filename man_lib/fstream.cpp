#include <iostream>
#include <fstream>
#include <string>

int devide (int a, int b){
    if (b){
        return a/b;
    }
    throw std::string{"err: b = 0"};
}

int main() {
    int a, b, a1, b1, a2, b2;
    std::cin >> a >> b >> a1 >> b1 >> a2 >> b2;
    std::ofstream out_1 ("testing.txt");
    try{
        if (out_1){
            out_1 << devide(a, b) << " " << devide(a1, b1) << std::endl;
            out_1 << devide(a2, b2);
        }
    }
    catch (const std::string& err_message)
    {
        std::cout << err_message << "\n";
    }
    std::cout << "end of work" << "\n";
    return 0;
}