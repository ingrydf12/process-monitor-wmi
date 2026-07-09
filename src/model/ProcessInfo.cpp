#include <string>
#include <minwindef.h>

struct ProcessInfo
{
    DWORD pid;
    std::string name;
    std::string path;
};