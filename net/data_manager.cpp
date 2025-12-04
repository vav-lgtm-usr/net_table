#include </home/pop/projects/netstat/netstat/net/data_manager.h>
#include <fstream>

int iterF (const std::string& fileName)
{
    int i = 2;
    std::string line;
    std::ifstream file(fileName);
    if (getline(file, line))
    {
        while(getline(file, line))
        {
            i++;
        }
    }
    return i;
}

