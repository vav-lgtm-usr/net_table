#include <fstream>
#include </home/pop/projects/netstat/netstat/net/extr_functions.h>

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

bool readF(const std::string& filename, int targetLine, std::string& result) 
{
    std::ifstream file(filename);
    if (!file.is_open()) {
        return false;
    }
    
    std::string line;
    int currentLine = 1;
    
    while (std::getline(file, line)) {
        if (currentLine == targetLine) {
            result = line;
            return true;
            file.close();
        }
        currentLine++;
    }
    
    return false; // Строка не найдена
    file.close();

}