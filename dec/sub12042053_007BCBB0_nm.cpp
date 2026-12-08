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
//@@block 007BCBB0
typedef unsigned int u32;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Tg831 { Tg831() {} };
struct Str831 {
    char *s, *f, *e;
    void Ctor(const Str831 *src, u32 pos, u32 n, const Tg831 &a);   // 0x004089B0
    void Append(const char *b, const char *e, const Tg831 &a);      // 0x004081D0
};
extern void *RZStrVt831[];
void RZSTLFree831(void *);   // 0x00A80810
struct cRZString831 {
    void *vt; Str831 s; int x;
    cRZString831();   // 0x00578390
    __forceinline cRZString831(const cRZString831 *src) {
        s.Ctor(src ? &src->s : 0, 0, (u32)-1, Tg831());
        vt = RZStrVt831;
        x = 0;
    }
    __forceinline ~cRZString831() { vt = RZStrVt831; if (s.s) RZSTLFree831(s.s); } };
struct cSLString831 : cRZString831 { cSLString831(u32 g, u32 i, int f); int extra[3]; };   // 0x00603580
struct LNode831 { LNode831 *next; };
struct List831 {
    LNode831 *node;
    void Remove(cRZString831 *v);   // 0x007B6EF0
    u32 Size();                     // 0x00411D50
    void Clear();                   // 0x0043ABA0
};
struct IAlbum831 { V4 V4 V4 virtual int GetId(); };   // slot 12
bool __cdecl RZFileRemove831(cRZString831 *p);                    // 0x0091A1A6
void __cdecl Notify831(void *w, u32 id, int f);                   // 0x007B62A0
void __cdecl GenericNotificationDialog831(cRZString831 *a, cRZString831 *b);   // 0x0078DD80
struct cSC4WinSnapshotAlbum831 {
    char pad00[0xc]; void *mc; char pad10[0x10]; int m20; IAlbum831 *m24; char pad28[0x14];
    char m3c, m3d; char pad3e[2]; cRZString831 m40; char pad54[0xc]; cRZString831 m60;
    List831 m74; cRZString831 m78;
    void get_path_for_info_file(cRZString831 *a, cRZString831 *b);         // 0x007B9140
    void get_path_for_description_file(cRZString831 *a, cRZString831 *b);  // 0x007B9280
    bool GoToNextGraphic();       // 0x007BC910
    bool RefreshGraphicList(int f);   // 0x007BBD70
    void set_to_no_image_file(unsigned char f); // 0x007B72D0
    bool DeleteAlbum(int id);     // 0x007BB5C0
    bool DeleteCurrentGraphic();
};
#pragma code_seg(".text$007BCBB0")
bool cSC4WinSnapshotAlbum831::DeleteCurrentGraphic()
{
    cRZString831 *q;
    {
        if (m20 == 0 || (u32)(m78.s.f - m78.s.s) == 0)
        {
            return false;
        }
        cRZString831 cur(&m78);
        cRZString831 path(&m40);
        const Str831 *ps = &m60 ? &m60.s : 0;
        path.s.Append(ps->s, ps->f, Tg831());
        path.s.Append(cur.s.s, cur.s.f, Tg831());
        if (RZFileRemove831(&path))
        {
            cRZString831 other;
            get_path_for_info_file(&path, &other);
            RZFileRemove831(&other);
            get_path_for_description_file(&path, &other);
            RZFileRemove831(&other);
            {
                u32 n = 0;
                for (LNode831 *e = m74.node->next; e != m74.node; e = e->next)
                {
                    n++;
                }
                if (1 < n)
                {
                    GoToNextGraphic();
                    m74.Remove(&cur);
                    RefreshGraphicList(0);
                    if (m74.Size() <= 1)
                    {
                        if (m3c)
                        {
                            m3c = 0;
                            Notify831(mc, 0x6a8cd21f, 0);
                            Notify831(mc, 0xaa8cd25d, 0);
                        }
                    }
                }
                else
                {
                    m74.Clear();
                    set_to_no_image_file(1);
                    if (m3d && m24)
                    {
                        DeleteAlbum(m24->GetId());
                    }
                }
            }
            return true;
        }
        {
            cSLString831 t(0x6a231eaa, 0xaa56dd9d, 1);
            cSLString831 m(0x6a231eaa, 0x4a56ddc0, 1);
            GenericNotificationDialog831(&t, &m);
        }
    }
    return false;
}
#pragma code_seg()
// submitted: draft4-c; model claude-opus-5-5
// fixes-bug: best draft returns true when RZFileRemove fails (asm returns false), makes a shallow copy of m60 whose dtor frees m60's buffer, operator delete instead of 0x90CF63, member offsets fixed by padding hack; also m3c=0 is stored before the notifications
// improves: 007BCBB0
