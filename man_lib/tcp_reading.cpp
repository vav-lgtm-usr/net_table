#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <arpa/inet.h>

int main()
{
    std::string line;
    uint32_t ip_p;
    
    char ip4[INET_ADDRSTRLEN];


    std::ifstream tcp("/proc/net/tcp");
    if (getline(tcp, line) && getline(tcp, line))
    {
        size_t p1 = line.find(" ",line.find(":", line.find(":") + 1)) + 1;
        size_t p2 = line.find(":", p1);
        ip_p = std::stoul(line.substr(p1, p2 - p1), nullptr, 16);
        

    }  
    tcp.close();
    in_addr addr;
    addr.s_addr = ip_p;
    const char* result = inet_ntop(AF_INET,&(addr.s_addr), ip4, INET_ADDRSTRLEN);
    return 0;
}