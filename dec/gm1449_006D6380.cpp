// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PathFinder_VT {        // vtable 00ab2150, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetFlag(int);   // +0x14
    virtual int ClearFlag(int);   // +0x18
    virtual int ClearAllFlags();   // +0x1c
    virtual int SetRouteInfo__folded_generic_setter__ecx_74h__(int);   // +0x20
    virtual int SetTripDestinationFilter(int);   // +0x24
    virtual int SetDestinationFlag(int);   // +0x28
    virtual int ClearDestinationFlag(int);   // +0x2c
    virtual int ClearAllDestinationFlags();   // +0x30
    virtual int SetTravelTypeFlag(int, int);   // +0x34
    virtual int ClearTravelTypeFlag(int);   // +0x38
    virtual int ClearAllTravelTypeFlags();   // +0x3c
    virtual int SetStartingCostArray(int);   // +0x40
    virtual int SetMaxTripLength(int);   // +0x44
    virtual int SetTrafficDensity(int);   // +0x48
    virtual int SetStartRect(int, int, int, int);   // +0x4c
    virtual int SetEndRect(int, int, int, int);   // +0x50
    virtual int SetMaxWorkTime(int);   // +0x54
    virtual int Reset();   // +0x58
    virtual int FindPath();   // +0x5c
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch__();   // +0x60
    virtual int GetTripLength();   // +0x64
    virtual int GetTripLengthScaledForDisplay();   // +0x68
    virtual int GetEndCell(int, int);   // +0x6c
    virtual int GetLastTravelType();   // +0x70
    virtual int ApplyTraffic(int);   // +0x74
    virtual int WasTripReversible();   // +0x78
    virtual int ReleasePathNodes();   // +0x7c
    virtual int GetCompressedRoute(int, int);   // +0x80
    virtual int slot33(int);   // +0x84
};
struct cISC4PathFinder_VT {        // interface of cSC4PathFinder, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetFlag(int);   // +0x14
    virtual int ClearFlag(int);   // +0x18
    virtual int ClearAllFlags();   // +0x1c
    virtual int SetRouteInfo__folded_generic_setter__ecx_74h__(int);   // +0x20
    virtual int SetTripDestinationFilter(int);   // +0x24
    virtual int SetDestinationFlag(int);   // +0x28
    virtual int ClearDestinationFlag(int);   // +0x2c
    virtual int ClearAllDestinationFlags();   // +0x30
    virtual int SetTravelTypeFlag(int, int);   // +0x34
    virtual int ClearTravelTypeFlag(int);   // +0x38
    virtual int ClearAllTravelTypeFlags();   // +0x3c
    virtual int SetStartingCostArray(int);   // +0x40
    virtual int SetMaxTripLength(int);   // +0x44
    virtual int SetTrafficDensity(int);   // +0x48
    virtual int SetStartRect(int, int, int, int);   // +0x4c
    virtual int SetEndRect(int, int, int, int);   // +0x50
    virtual int SetMaxWorkTime(int);   // +0x54
    virtual int Reset();   // +0x58
    virtual int FindPath();   // +0x5c
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch__();   // +0x60
    virtual int GetTripLength();   // +0x64
    virtual int GetTripLengthScaledForDisplay();   // +0x68
    virtual int GetEndCell(int, int);   // +0x6c
    virtual int GetLastTravelType();   // +0x70
    virtual int ApplyTraffic(int);   // +0x74
    virtual int WasTripReversible();   // +0x78
    virtual int ReleasePathNodes();   // +0x7c
    virtual int GetCompressedRoute(int, int);   // +0x80
    virtual int slot33(int);   // +0x84
};
// ---- end generated types ----
//@@block 006D6380
struct N_6D63 { char p[0xc]; float key; char p2[0x20 - 0x10]; unsigned idx; };
struct Q_6D63 { N_6D63** a; int p4, p8; unsigned n; N_6D63* Pop(); };
#pragma code_seg(".text$006D6380")
N_6D63* Q_6D63::Pop()
{
    N_6D63* top = a[1];
    if (n == 1)
    {
        n = 0;
    }
    else
    {
        N_6D63** c_6 = a;
        c_6[1] = c_6[n];
        a[1]->idx = 1;
        if (--n > 1)
        {
            unsigned i = 1;
            do
            {
                unsigned c = i * 2;
                unsigned best = i;
                if (c > n)
                {
                    break;
                }
                N_6D63** arr = a;
                N_6D63* cur = arr[i];
                if (arr[c]->key < cur->key)
                {
                    best = c;
                }
                c++;
                if (c <= n && arr[c]->key < arr[best]->key)
                {
                    best = c;
                }
                arr[i] = arr[best];
                a[i]->idx = i;
                a[best] = cur;
                if (best == i)
                {
                    break;
                }
                a[best]->idx = best;
                i = best;
            }
            while (i < n);
        }
    }
    return top;
}
#pragma code_seg()








