//@@block 007CFE10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V32 V16 V16
extern "C" void FUN_0090cf63(void*);
struct CfgTmp { char* b; char* e; char* c; ~CfgTmp() { if (b) FUN_0090cf63(b); } };
struct CfgImpl {
    char* b; char* e; char* c;
    CfgTmp substr(unsigned pos, unsigned n) const;
    CfgImpl* substr(CfgImpl* ret, unsigned pos, unsigned n);
    void append(const char* s, const char* end, char* alloc);
    void assign(const char* s, const char* end, char* alloc);
};
struct CfgStr { void* vt; CfgImpl s; int m; void* ToPath(int kind); };
struct CfgTarget { V1 V1 V1 V1 V1 V1 virtual void Set(const char* key, const char* value); };
struct CfgFile {
    V1 V1 virtual void Release();
    virtual void Clear();
    virtual void Close();
    virtual void SetTarget(CfgTarget* t);
    virtual void Load(void* path);
    V1
    virtual char Parse();
};
struct CfgCom { V1 V1 V1 virtual void Create(unsigned clsid, unsigned iid, CfgFile** out); };
struct CfgRefBase { V1 virtual void AddRef(); virtual void Release(); };
struct CfgParser {
    void* m0; int* vb;
    char pad0[0x90 - 8]; int m90, m94, m98;
    char pad1[0xa8 - 0x9c]; int ma8, mac, mb0;
    char pad2[0xc0 - 0xb4]; unsigned mc0, mc4; char mc8;
    char pad3[0xd0 - 0xc9]; char* md0;
    char pad4[0xe4 - 0xd4]; char* me4;
    CfgParser* Ctor(int);
};
struct CfgPrinter { V16 V4 V4 V1 V1 V1 virtual void Printf(const char* fmt, ...); };
struct CfgName { void* vt; CfgImpl s; };
struct CfgOwner {
    char pad0[0xc8]; CfgName mc8;
    char pad1[0xdc - 0xd8]; CfgName mdc;
    char pad2[0xf0 - 0xec]; CfgPrinter mf0; CfgImpl mf4;
};
struct CfgApp { char pad[0xf0c]; char firstTime; };
struct CfgFw { V32 V4 V1 V1 virtual CfgApp* GetApp(); };
struct CfgMgr {
    void* vt; int m4, m8; int mc, m10, m14, m18, m1c, m20; int m24;
    CfgOwner* m28;
    char ParseConfigFile();
};
extern CfgFw* DAT_00b43c94;
extern void* PTR_FUN_00a80810;
extern "C" CfgCom* FUN_0090ddf1();
extern "C" void* FUN_005e55e0(unsigned);
extern "C" unsigned FUN_0090fcef(const char*);
extern "C" void FUN_0090cf63(void*);
extern "C" char* FUN_0090cf54(unsigned);
extern "C" void FUN_00602230(CfgStr*);
extern "C" void FUN_00602270(CfgStr*);
extern char DAT_00abb31c[];
extern char DAT_00a80a1c[];
template <class T> inline void swap_007CFE10(T& a, T& b) { T t = a; a = b; b = t; }
#pragma code_seg(".text$007CFE10")
char CfgMgr::ParseConfigFile()
{
    CfgFile* file = 0;
    char alloc;
    CfgCom* com = FUN_0090ddf1();
    if (file)
    {
        CfgFile* t = file;
        file = 0;
        t->Release();
    }
    com->Create(0x5cf9459a, 0x1cf94583, &file);
    CfgParser* mem = (CfgParser*)FUN_005e55e0(0x108);
    CfgParser* p = mem ? mem->Ctor(1) : 0;
    if (p)
        ((CfgRefBase*)((char*)&p->vb + p->vb[1]))->AddRef();
    CfgName* name = &m28->mdc;
    CfgImpl* ver = name ? &name->s : 0;
    if ((unsigned)(ver->e - ver->b) > 0x1a)
    {
        p->mc0 = FUN_0090fcef(ver->substr(8, 4).b);
        p->mc4 = FUN_0090fcef(ver->substr(0x16, 4).b);
    }
    CfgStr path;
    path.s.b = 0;
    path.s.e = 0;
    path.s.c = 0;
    char* m = FUN_0090cf54(8);
    path.s.b = m;
    path.s.e = m;
    path.s.c = m + 8;
    *m = 0;
    path.vt = &PTR_FUN_00a80810;
    path.m = 0;
    FUN_00602230(&path);
    const char* s1 = "Graphics Rules.sgr";
    path.s.append(s1, s1 + 18, &alloc);
    file->Clear();
    CfgTarget* target;
    if (p == 0)
        target = 0;
    else
        target = (CfgTarget*)((char*)&p->vb + p->vb[2]);
    file->SetTarget(target);
    {
        CfgFile* f = file;
        f->Load(path.ToPath(1));
    }
    FUN_00602270(&path);
    const char* s2 = "Graphics Options.sgr";
    path.s.append(s2, s2 + 20, &alloc);
    {
        CfgFile* f = file;
        f->Load(path.ToPath(0));
    }
    const char* value = DAT_00b43c94->GetApp()->firstTime ? DAT_00abb31c : DAT_00a80a1c;
    ((CfgTarget*)((char*)&p->vb + p->vb[2]))->Set("prefsFirstTime", value);
    CfgOwner* owner = m28;
    CfgName* sn = &owner->mc8;
    CfgImpl* src = sn ? &sn->s : 0;
    if (src != &owner->mf4)
    {
        owner->mf4.assign(src->b, src->e, &alloc);
    }
    char ok = file->Parse();
    if (ok)
    {
        swap_007CFE10(mc, p->m90);
        swap_007CFE10(m10, p->m94);
        swap_007CFE10(m14, p->m98);
        swap_007CFE10(m18, p->ma8);
        swap_007CFE10(m1c, p->mac);
        swap_007CFE10(m20, p->mb0);
        if (p->mc8)
            m28->mf0.Printf("%s, %s", p->md0, p->me4);
    }
    file->Close();
    if (file)
    {
        CfgFile* t = file;
        file = 0;
        t->Release();
    }
    ((CfgRefBase*)((char*)&p->vb + p->vb[1]))->Release();
    path.vt = &PTR_FUN_00a80810;
    if (path.s.b)
        FUN_0090cf63(path.s.b);
    if (file)
        file->Release();
    return ok;
}

// submitted: wave25-a; model claude-opus-5-5
// fixes-bug: best draft uses volatile and frees the substr temporaries based on uninitialised locals (c_258/c_219) instead of the temp's own buffer
// improves: 007CFE10
