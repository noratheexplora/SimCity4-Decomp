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
//@@block 007BA180
extern "C" void *FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void *);
extern void *VT_00a80810[];
struct RStr {
    void *vp; char *b, *e, *c; int rc;
    __forceinline RStr() {
        b = 0; e = 0; c = 0;
        char *p = (char *)FUN_0090cf54(8);
        b = p; e = p; c = p + 8; *p = 0;
        vp = VT_00a80810; rc = 0;
    }
    __forceinline ~RStr() { vp = VT_00a80810; if (b) FUN_0090cf63(b); }
};
struct Bs {
    char *b, *e, *c;
    void FUN_0040ebc0(const char *, const char *, char *);
    __forceinline void clear() { if (b != e) { *b = 0; e = b; } }
};
struct OStr { void *vp; Bs s; };
struct File {
    char d[0x80];
    File(RStr *);
    ~File();
    char FUN_00919b00(int, int, int);
    char FUN_009192a9(char *, unsigned *);
    char FUN_009188a5();
};
extern "C" char FUN_00603040(OStr *, unsigned, unsigned, int);
struct Album {
    void FUN_007b9280(int, RStr *);
    char F(int id, OStr *out);
};
#pragma code_seg(".text$007BA180")
char Album::F(int id, OStr *out) {
    RStr path;
    unsigned cnt;
    char junk;
    char buf[0x200];
    FUN_007b9280(id, &path);
    Bs *s = &out->s;
    s->clear();
    File f(&path);
    if (f.FUN_00919b00(1, 2, 1)) {
        cnt = 0x200;
        while (f.FUN_009192a9(buf, &cnt) && cnt) {
            s->FUN_0040ebc0(buf, buf + cnt, &junk);
            cnt = 0x200;
        }
        f.FUN_009188a5();
        return 1;
    }
    FUN_00603040(out, 0x6a231eaa, 0xca56ddf9, 0);
    return 0;
}
#pragma code_seg()







