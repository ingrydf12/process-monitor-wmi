#include <windows.h>
#include <iostream>
#include <psapi.h>
#include <string>
#include "./manager/include/ProcessMonitor.h"

std::string GetProcessName(HWND hwnd)
{
    DWORD pid = 0;

    GetWindowThreadProcessId(hwnd, &pid);

    HANDLE process = OpenProcess(
        PROCESS_QUERY_LIMITED_INFORMATION,
        FALSE,
        pid
    );

    if (!process)
        return "";

    char name[MAX_PATH];
    DWORD size = MAX_PATH;

    QueryFullProcessImageNameA(
        process,
        0,
        name,
        &size
    );

    CloseHandle(process);

    return std::string(name);
}


int main()
{
    ProcessMonitor monitor;

    monitor.GetSystemProcesses();

    return 0;
}