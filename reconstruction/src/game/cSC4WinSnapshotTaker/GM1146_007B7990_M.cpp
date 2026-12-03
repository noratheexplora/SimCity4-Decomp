// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinSnapshotAlbum_VT {        // vtable 00ab9e54, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int operator_();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
    virtual int slot5(int);   // +0x14
};
// ---- end generated types ----
//@@block 007B7990
void* RZAlloc_90cf54(unsigned);
void RZFree_90cf63(void*);
extern void* PTR_FUN_00a80810;
extern const char* PTR_s__s_s___u_00b0dbf4;
__forceinline unsigned const& umax(unsigned const& a, unsigned const& b) { return a < b ? b : a; }
struct RZStrBuf { char* b; char* f; char* e; void reserve(unsigned); };
struct cRZString {
    void* vt; char* b; char* f; char* e; int r;
    __forceinline cRZString() { b = 0; f = 0; e = 0; b = (char*)RZAlloc_90cf54(8); f = b; e = b + 8; *b = 0; vt = &PTR_FUN_00a80810; r = 0; }
    __forceinline ~cRZString() { vt = &PTR_FUN_00a80810; if (b) RZFree_90cf63(b); }
    void reserve(unsigned);
    int Sprintf(const char*, ...);
    __forceinline void push_back(char c) {
        if (f + 1 == e) { unsigned n = f - b; unsigned one = 1; ((RZStrBuf*)&b)->reserve(f - b + umax(n, one)); }
        f[1] = 0; *f = c; ++f;
    }
};
bool DoesDirectoryExist(const cRZString&);
struct SnapCity { int m0; unsigned m4; };
struct cSC4WinSnapshotTaker {
    char pad[0x44]; unsigned m44;
    bool AddNewGraphicForCurrentCity(SnapCity* c, unsigned n);
};
#pragma code_seg(".text$007B7990")
bool cSC4WinSnapshotTaker::AddNewGraphicForCurrentCity(SnapCity* c, unsigned n)
{
    cRZString s;
    s.Sprintf(PTR_s__s_s___u_00b0dbf4, m44, c->m4, n);
    s.push_back('\\');
    return DoesDirectoryExist(s);
}
#pragma code_seg()









