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
//@@block 007B8C70
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct AlbImpl { Z_prmz<char *> b; Z_prmz<char *> e; Z_prmz<char *> c; unsigned Assign(const char* s, const char* end, char* alloc); };
struct AlbStr { void* vt; AlbImpl s; int m; };
struct AlbVec { AlbStr* b; AlbStr* e; AlbStr* c; void push_back(AlbStr* v); };
extern void* PTR_FUN_00ab9e54;
extern void* PTR_FUN_00a80810;
extern "C" char* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
__forceinline void AlbInit(AlbStr* p)
{
    p->s.b = 0;
    p->s.e = 0;
    p->s.c = 0;
    char* m = FUN_0090cf54(8);
    p->s.b = m;
    p->s.e = m;
    p->s.c = m + 8;
    *m = 0;
    p->vt = &PTR_FUN_00a80810;
    p->m = 0;
}
__forceinline void AlbInitA(AlbStr* p)
{
    p->s.b = 0;
    p->s.e = 0;
    p->s.c = 0;
    char* m = FUN_0090cf54(8);
    p->s.b = m;
    p->s.e = m;
    p->s.c = m + 8;
    *m = 0;
    p->m = 0;
    p->vt = &PTR_FUN_00a80810;
}
__forceinline void AlbInitB(AlbStr* p)
{
    p->s.b = 0;
    p->s.e = 0;
    p->s.c = 0;
    char* m = FUN_0090cf54(8);
    char* end = &m[8];
    p->s.b = m;
    p->s.e = m;
    p->s.c = end;
    *m = 0;
    p->vt = &PTR_FUN_00a80810;
    p->m = 0;
}
__forceinline void AlbAdd(AlbVec* vec, const char* ext, int len)
{
    char alloc;
    AlbStr tmp;
    
    tmp.s.Assign(ext, ext + len, &alloc);
    tmp.vt = &PTR_FUN_00a80810;
    tmp.m = 0;
    vec->push_back(&tmp);
    if (tmp.s.b)
        FUN_0090cf63(tmp.s.b);
}
struct SnapAlbum {
    void* vt; int m4; char m8; int mc, m10, m14, m18, m1c, m20, m24, m28, m2c, m30, m34, m38;
    char m3c, m3d, m3e;
    AlbStr m40; int m54, m58, m5c;
    AlbStr m60; void** m74;
    AlbStr m78; AlbStr m8c; AlbStr ma0;
    int mb4, mb8; AlbVec mbc; int mc8;
    SnapAlbum* Ctor();
};
#pragma code_seg(".text$007B8C70")
SnapAlbum* SnapAlbum::Ctor()
{
    AlbVec *v;
    {
        void **head;
        vt = &PTR_FUN_00ab9e54;
        m4 = 0;
        m8 = 0;
        mc = 0;
        m10 = 0;
        m14 = 0;
        m18 = 0;
        m1c = 0;
        m20 = 0;
        m24 = 0;
        m28 = 0;
        m2c = 0;
        m30 = 0;
        m34 = 0;
        m38 = 0;
        m3c = 0;
        m3d = 1;
        m3e = 0;
        AlbInitA(&m40);
        m54 = 0;
        m58 = 0;
        m5c = 0;
        AlbInit((&m60));
        m74 = 0;
        {
            {
                void **c_49;
                head = (void**)FUN_0090cf54(0x1c);
                void** c_264 = head;
                head[0] = head;
                c_49 = head;
                c_49[1] = c_49;
            }
            void** c_195 = head;
            m74 = c_195;
        }
        AlbStr* a_211 = &m78;
        AlbInit(a_211);
        {
            AlbStr* a_46 = &m8c;
            AlbInitB(a_46);
        }
        {
            AlbStr* a_88 = &ma0;
            AlbInit(a_88);
        }
        mb4 = 0;
        mb8 = 0x1e;
        {
            v = &mbc;
            v->b = 0;
            v->e = 0;
            AlbStr* *ps_c = &v->c;
            *ps_c = 0;
            mc8 = 0;
            AlbAdd(v, ".png", 4);
            AlbAdd(v, ".jpg", 4);
            AlbAdd(v, ".jpeg", 5);
            AlbAdd(v, ".jp2", 4);
            AlbAdd(v, ".gif", 4);
            AlbAdd(v, ".bmp", 4);
        }
    }
    return this;
}
#pragma code_seg()


