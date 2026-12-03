// flags: o1
#include <windows.h>
#include "gzcom.h"

struct cLogger
{
	virtual void v00();
	virtual void v01();
	virtual void v02();
	virtual void v03();
	virtual void v04();
	virtual void v05();
	virtual void v06();
	virtual void v07();
	virtual void v08();
	virtual void v09();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual void v13();
	virtual void v14();
	virtual void v15();
	virtual void v16();
	virtual void v17();
	virtual void v18();
	virtual void v19();
	virtual void v20();
	virtual void v21();
	virtual void v22();
	virtual void v23();
	virtual void v24();
	virtual void v25();
	virtual void v26();
	virtual void Printf(const char *fmt, ...);   // slot 27 (+0x6C)
};
#pragma code_seg(".text$0089151D")
bool __stdcall RZLogWindowsVersion(cLogger *log)
{
	DWORD v = GetVersion();
	if (v < 0x80000000) log->Printf("Windows NT %u.%u", (DWORD)LOBYTE(LOWORD(v)), (DWORD)HIBYTE(LOWORD(v))); else log->Printf("Windows %u.%u", (DWORD)LOBYTE(LOWORD(v)), (DWORD)HIBYTE(LOWORD(v)));
	return true;
}
#pragma code_seg()
