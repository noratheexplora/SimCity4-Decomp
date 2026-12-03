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
//@@block 006D8FA0
struct TripNode { unsigned key; TripNode *prev; float cost; float est; char inQ, closed; unsigned char dir; };
struct TripMap { TripNode *GetNode(unsigned key); };
struct TripPQ { void UpdateNode(TripNode *n); void Push(TripNode *n); };
struct cSC4PathFinder {
    char pad[0x14]; float hscale; char p1[0x70 - 0x18]; unsigned char flags; char p2[0xc8 - 0x71];
    unsigned counts[9]; unsigned char blocked; char p3[0x114 - 0xed]; TripPQ pq; char p4[0x128 - 0x115]; TripMap map;
    float Heuristic(unsigned a, unsigned b);
    void AddTripNode(unsigned a1, unsigned a2, unsigned char a3, unsigned char dir, float c, TripNode *prev, float limit, char flag);
};
#pragma code_seg(".text$006D8FA0")
void cSC4PathFinder::AddTripNode(unsigned a1, unsigned a2, unsigned char a3, unsigned char dir, float c, TripNode *prev, float limit, char flag)
{
    if (blocked & (1 << dir)) return;
    unsigned key = ((((unsigned)(unsigned char)prev->dir << 2 | a3) << 8 | dir) << 8 | (unsigned char)a1) << 8 | (unsigned char)a2;
    if (flag) key |= 0x80000000;
    if (prev->prev && prev->prev->key == key) return;
    float cost = c + prev->cost;
    if (!(flags & 1) && !(cost <= limit)) {
        if (++counts[dir] > 0x40) blocked |= (unsigned char)(1 << dir);
        return;
    }
    TripNode *n = map.GetNode(key);
    char inQ = n->inQ;
    if (inQ && cost >= n->cost) return;
    if (n->closed && cost >= n->cost) return;
    n->prev = prev;
    n->closed = 0;
    n->cost = cost;
    n->est = Heuristic(a1, a2) * hscale + cost;
    n->dir = a3;
    if (inQ) {
        pq.UpdateNode(n);
        return;
    }
    pq.Push(n);
    n->inQ = 1;
}
#pragma code_seg()








