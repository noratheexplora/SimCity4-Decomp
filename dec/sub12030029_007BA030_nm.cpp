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
//@@block 007BA030
char* FUN_0090cf54(int);
void FUN_0090cf63(void*);
extern char PTR_FUN_00a80810;
struct SStr { void* vt; char* b; char* e; char* c; int f; };
struct SFile {
    char pad[0x80];
    void FUN_00918c00(SStr*);
    char FUN_00919b00(int, int, int);
    char FUN_009188f1(int);
    int FUN_00918374(int);
    char FUN_009183ad(char*, int);
    char FUN_009188a5();
    void FUN_00918c70();
};
char FUN_007b7f20(int, SStr*);
struct SAlbum {
    void FUN_007b9140(int, SStr*);
    char Save(int, int);
};
#pragma code_seg(".text$007BA030")
char SAlbum::Save(int a1, int a2)
{
    SStr path, data;
    SFile f;
    char* p;
    path.b = 0;
    path.e = 0;
    path.c = 0;
    p = FUN_0090cf54(8);
    path.b = p;
    path.e = p;
    path.c = p + 8;
    *p = 0;
    path.vt = &PTR_FUN_00a80810;
    path.f = 0;
    p = FUN_0090cf54(8);
    data.c = p + 8;
    data.vt = &PTR_FUN_00a80810;
    (data.b) = p;
    data.e = p;
    *p = 0;
    data.f = 0;
    FUN_007b9140(a1, &path);
    FUN_007b7f20(a2, &data);
    f.FUN_00918c00(&path);
    if (f.FUN_00919b00(2, 3, 1))
    {
        char* b = data.b;
        f.FUN_009188f1(0);
        f.FUN_00918374(0);
        f.FUN_009183ad(b, data.e - b);
        f.FUN_009188a5();
        f.FUN_00918c70();
        if (b)
        {
            FUN_0090cf63(b);
        }
        path.vt = &PTR_FUN_00a80810;
        if (path.b)
        {
            FUN_0090cf63(path.b);
        }
        return 1;
    }
    f.FUN_00918c70();
    if (data.b)
    {
        FUN_0090cf63(data.b);
    }
    path.vt = &PTR_FUN_00a80810;
    if (path.b)
    {
        FUN_0090cf63(path.b);
    }
    return 0;
}
#pragma code_seg()



// submitted: wave10-c; model claude-opus-5-5
// fixes-bug: best draft writes *p=0 twice into path's buffer and never terminates data's freshly allocated buffer (original: mov byte ptr [eax],bl after 2nd alloc)
// improves: 007BA030
