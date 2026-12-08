// PROCESS_MEMORY_COUNTERS
struct PMC4A20 { unsigned cb, faults, peakws, ws, qpp, qp, qpnp, qnp, pf, peakpf; };
typedef int (__stdcall *GPMI4A20)(void*, PMC4A20*, unsigned);
// psapi GetProcessMemoryInfo, resolved at runtime (probably a TU static in the original:
// as a file static this compiles byte-identical, but the tools cannot place TU statics yet)
extern GPMI4A20 DAT_00b23020;
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
struct MemInfo4A20 { unsigned faults, peakws, ws, pf, peakpf; };
#pragma code_seg(".text$005D4A20")
bool Fn_005d4a20(MemInfo4A20* o)
{
    o->faults = 0; o->peakws = 0; o->ws = 0; o->pf = 0; o->peakpf = 0;
    if (DAT_00b23020) {
        PMC4A20 m;
        m.cb = sizeof(m);
        void* h = GetCurrentProcess();
        if (DAT_00b23020(h, &m, m.cb)) {
            o->faults = m.faults;
            o->peakws = m.peakws >> 10;
            o->ws = m.ws >> 10;
            o->pf = m.pf >> 10;
            o->peakpf = m.peakpf >> 10;
            return true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: wave7-a; model claude-opus-5-5
// fixes-bug: best draft tests an uninitialised local 'have' instead of the GetProcessMemoryInfo pointer
