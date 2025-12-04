#include <iostream>
//#include <fstream>
#include <arpa/inet.h>
#include </home/pop/projects/netstat/netstat/net/IP_P.h>
#include </home/pop/projects/netstat/netstat/net/extr_functions.h>

std::string IP_extraction_tcp (int targetLine)
{
    std::string line;
    uint32_t ip_p;
    in_addr addr;
    char ip4[INET_ADDRSTRLEN];

    readF ("/proc/net/tcp", targetLine, line);
    size_t p1 = line.find(" ",line.find(":", line.find(":") + 1)) + 1;
    size_t p2 = line.find(":", p1);
    ip_p = std::stoul(line.substr(p1, p2 - p1), nullptr, 16);
    
    addr.s_addr = ip_p;
    return inet_ntop(AF_INET,&(addr.s_addr), ip4, INET_ADDRSTRLEN);
}

std::string Port_extraction_tcp (int targetLine)
{
    std::string line;
    //uint32_t port;
   // in_addr addr;
    //char ip4[INET_ADDRSTRLEN];

    readF ("/proc/net/tcp", targetLine, line);
    size_t p1 = line.find(":",line.find(":")) + 1;
    size_t p2 = line.find(" ", p1);
    //port = std::stoi(line.substr(p1, p2 - p1), nullptr, 16);
    return std::to_string(std::stoi(line.substr(p1, p2 - p1), nullptr, 16));
    //addr.s_addr = ip_p;
    //return inet_ntop(AF_INET,&(addr.s_addr), ip4, INET_ADDRSTRLEN);
}

std::string IP_extraction_udp (int targetLine)
{
    std::string line;
    uint32_t ip_p;
    in_addr addr;
    char ip4[INET_ADDRSTRLEN];

    readF ("/proc/net/udp", targetLine, line);
    size_t p1 = line.find(" ",line.find(":", line.find(":") + 1)) + 1;
    size_t p2 = line.find(":", p1);
    ip_p = std::stoul(line.substr(p1, p2 - p1), nullptr, 16);
    
    addr.s_addr = ip_p;
    return inet_ntop(AF_INET,&(addr.s_addr), ip4, INET_ADDRSTRLEN);
}

std::string Port_extraction_udp (int targetLine)
{
    std::string line;
    uint32_t ip_p;
    in_addr addr;
    char ip4[INET_ADDRSTRLEN];

    readF ("/proc/net/udp", targetLine, line);
    size_t p1 = line.find(" ",line.find(":", line.find(":") + 1)) + 1;
    size_t p2 = line.find(":", p1);
    ip_p = std::stoul(line.substr(p1, p2 - p1), nullptr, 16);
    
    addr.s_addr = ip_p;
    return inet_ntop(AF_INET,&(addr.s_addr), ip4, INET_ADDRSTRLEN);
}