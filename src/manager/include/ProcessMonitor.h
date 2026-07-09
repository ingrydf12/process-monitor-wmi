#pragma once
#include "../../model/ProcessInfo.cpp"

class ProcessMonitor
{
public:
    //std::vector<ProcessInfo> GetProcesses(); // funcao pra puxar infos pra janela
    void GetSystemProcesses();
};