// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AudioAmbienceLayer_VT {        // vtable 00a934a8, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int GetName();   // +0x18
    virtual int SetName(int);   // +0x1c
    virtual int SetLayerId(int);   // +0x20
    virtual int GetLayerId();   // +0x24
    virtual int GetAveragePosition(int);   // +0x28
    virtual int Enable(int);   // +0x2c
    virtual int AddAmbienceLoop(int);   // +0x30
    virtual int RemoveAmbienceLoop(int);   // +0x34
    virtual int LoadFreshnessScore();   // +0x38
    virtual int AddFreshnessScore(int);   // +0x3c
    virtual int RemoveFreshnessScore(int);   // +0x40
    virtual int SetScoreMasterVolume(int);   // +0x44
    virtual int CanHandleOccupant(int);   // +0x48
    virtual int CanHandle();   // +0x4c
    virtual int HandleCell(int, int);   // +0x50
    virtual int HandleOccupant(int);   // +0x54
    virtual int InsertOccupant(int);   // +0x58
    virtual int MoveOccupant(int);   // +0x5c
    virtual int RemoveOccupant(int);   // +0x60
    virtual int BeginUpdate(int);   // +0x64
    virtual int Update(int, int, int);   // +0x68
    virtual int EndUpdate();   // +0x6c
    virtual int Pause(int);   // +0x70
};
// ---- end generated types ----
//@@block 004E6070
typedef unsigned int u32;
struct V3_070 { float x, y, z; __forceinline V3_070& operator=(const V3_070& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct LN070 { LN070* next; LN070* prev; V3_070 v; };
struct L070 { LN070* head; };
void Fill32_070(int*, int, int);
template<class T> __forceinline const T& Max070(const T& a, const T& b) { return a < b ? b : a; }
template<class T> __forceinline const T& Min070(const T& a, const T& b) { return b < a ? b : a; }
struct Amb070 { char pad[0x10]; float x0, z0, x1, z1; void GetPos(L070* l, u32 n, V3_070* out, int* cnt); };
#pragma code_seg(".text$004E6070")
void Amb070::GetPos(L070* l, u32 n, V3_070* out, int* cnt)
{
    LN070* head = l->head;
    LN070* it = head->next;
    if (n <= 9)
    {
        *cnt = 0;
        LN070* c_237 = head;
        for (; it != c_237; it = it->next)
        {
            out[(*cnt)++] = it->v;
        }
        return;
    }
    int grid[9];
    Fill32_070(grid, 0, 9);
    int w = (int)((x1 - x0) * 0.33333334f);
    int h = (int)((z1 - z0) * 0.33333334f);
    *cnt = 0;
    if (it != head)
    {
        int zx = 0, zz = 0, tx = 2, tz = 2;
        do
        {
            int ix = (int)((it->v.x - x0) / (float)w);
            int iz = (int)((it->v.z - z0) / (float)h);
            ix = Max070(ix, zx);
            int iz2 = Max070(iz, zz);
            iz2 = Min070(iz2, tx);
            ix = Min070(ix, tz);
            if (grid[iz2 * 3 + ix]++ == 0)
            {
                out[(*cnt)++] = it->v;
            }
            it = it->next;
        }
        while (it != head);
    }
}
#pragma code_seg()

// submitted: exp-a; model claude-opus-5-5
// improves: 004E6070
