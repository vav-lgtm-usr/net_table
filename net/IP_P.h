#ifndef NAME
#define NAME

#include <string>

std::string IP_extraction_tcp (int targetLine); // функция извлечения айпи
std::string Port_extraction_tcp (int targetLine); // то же для порта
std::string IP_extraction_udp (int targetLine); // функции для udp
std::string Port_extraction_udp (int targetLine);

#endif