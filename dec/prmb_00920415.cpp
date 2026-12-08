// flags: o1
// f191 near miss: HandleException 0x920415 -- cl merges the zero results (xor eax / xor esi) and orders the epilogue differently
// f191: cRZCrashReporter::HandleException (the unhandled exception filter body).
#include <windows.h>
typedef unsigned long uint32_t;
typedef unsigned char uint8_t;

struct cSpinTimer
{
	cSpinTimer(int n);        // 0x0088FEDF
	~cSpinTimer();            // 0x00A6D837
	void Wait(int ms);        // 0x0089064D (inferred name)
	char b[0x18];
};

bool RZIsDebuggerPresent();   // 0x0091DE4B
void RZTerminateProcess();    // 0x0091DE96

class cRZCrashReporter
{
public:
	LONG HandleException(EXCEPTION_POINTERS *exception);   // 0x00920415
	void Notify(uint32_t type);                            // 0x0091DFA5
	void WriteMiniDump(EXCEPTION_POINTERS *exception);     // 0x0091E570
	void WriteReport(EXCEPTION_POINTERS *exception);       // 0x0091FFE8
	void MakeFileNames();                                  // 0x0091E64D
	static LONG WINAPI UnhandledFilter(EXCEPTION_POINTERS *exception);   // 0x0091DF10

	uint8_t pad0[0x118];
	bool options[8];             // +0x118
	bool hooked;                 // +0x120
	uint8_t pad1[7];
	LPTOP_LEVEL_EXCEPTION_FILTER previousFilter;   // +0x128
};

#pragma code_seg(".text$00920415")
LONG cRZCrashReporter::HandleException(EXCEPTION_POINTERS *exception)
{
    SetUnhandledExceptionFilter(previousFilter);
    MakeFileNames();
    Notify(0xB627AD2);
    WriteMiniDump(exception);
    WriteReport(exception);
    Notify(0xB627AD3);
    SetUnhandledExceptionFilter(UnhandledFilter);
    cSpinTimer timer(4);
    timer.Wait(1000);
    LONG result;
    if (options[7])
    {
        result = 1;
    }
    else
    {
        if (RZIsDebuggerPresent())
        {
            LPTOP_LEVEL_EXCEPTION_FILTER f = previousFilter;
            if (f)
            {
                result = f(exception);
            }
            else
            {
                result = 0;
            }
        }
        else
        {
            RZTerminateProcess();
        }
    }
    return result;
}
#pragma code_seg()
