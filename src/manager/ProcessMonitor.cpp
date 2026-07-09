// Dentro do monitor, a gente vai de fato puxar a API do Windows pra pegar os eventos
#include <windows.h>
#include <tlhelp32.h>
#include <iostream>
#include "./include/ProcessMonitor.h"

// Snapshot dos processos tipo o tracker do Wireshark
void ProcessMonitor::GetSystemProcesses()
{
    HANDLE snapshot = CreateToolhelp32Snapshot(
        TH32CS_SNAPPROCESS,
        0
    );

    if (snapshot == INVALID_HANDLE_VALUE)
    {
        std::cerr << "Erro ao gerar snapshot.\n";
        return;
    }

    PROCESSENTRY32 pe;
    pe.dwSize = sizeof(PROCESSENTRY32);

    // listagem
    if (Process32First(snapshot, &pe))
    {
        do
        {
            std::wcout
                << L"PID: " << pe.th32ProcessID
                << L" | Processo: " << pe.szExeFile
                << L" | Threads: " << pe.cntThreads
                << L" | Parent: " << pe.th32ParentProcessID
                << std::endl;

        } while (Process32Next(snapshot, &pe));
    }

    CloseHandle(snapshot);
}