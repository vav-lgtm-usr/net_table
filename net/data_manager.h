#ifndef MANAGER
#define MANAGER

#include </home/pop/projects/netstat/netstat/net/IP_P.cpp>
#include </home/pop/projects/netstat/netstat/net/Name_of_proc.cpp>
#include <vector>

class DataManager
{
    private:
    struct data_set
    {
        std::string ip;
        std::string port;
        std::string name;
    };

    std::vector<data_set> a;

    public:
};

int iterF (const std::string& fileName);

#endif