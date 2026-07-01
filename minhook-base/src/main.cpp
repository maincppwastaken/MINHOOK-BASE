#include <windows.h>
#include "../ext/minhook/MinHook.h"

void MainThread(HINSTANCE instance) {
	MH_Initialize();
}

BOOL WINAPI DllMain(HINSTANCE instance, DWORD reason, LPVOID reserved) {

	if (reason == DLL_PROCESS_ATTACH)
	{
		CreateThread(0,0,reinterpret_cast<LPTHREAD_START_ROUTINE>(MainThread),instance,0,0);
	}
}