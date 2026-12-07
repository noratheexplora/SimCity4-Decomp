//@@block 004EBF40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct IF_004EBF40 {
    virtual bool QI(unsigned id, void** out);
    virtual void AddRef();
    virtual void Release();
    virtual bool fc();
    V4
    virtual bool f20();
    bool SoundInit();
    bool ListenerInit();
    bool SemInit();
};
struct Sys_004EBF40 { V1 V1 V1 virtual bool fc(IF_004EBF40* x); };
struct COM { V1 V1 V1 virtual bool Get(unsigned a, unsigned b, void** out); };
struct Prim_004EBF40 { V4 V4 V4 virtual COM* GetCOM(); };
struct Key { unsigned a, b, c; };
char GetRes_004EBF40(Key* k, IF_004EBF40** f, int z);
Sys_004EBF40* GetSys_004EBF40();
struct IniSub_004EBF40 { bool Enum(); };
struct Ini_004EBF40 { Ini_004EBF40(IF_004EBF40* f); ~Ini_004EBF40(); char pad[0x3c]; IniSub_004EBF40 sub; char pad2[0x1f]; int pad3[3]; };
__forceinline void** PP_004EBF40(IF_004EBF40** r) {
    if (*r) { IF_004EBF40* t = *r; *r = 0; t->Release(); }
    return (void**)r;
}
struct Dir_004EBF40 {
    char pad[0x48];
    IF_004EBF40* m48; IF_004EBF40* m4c; IF_004EBF40* m50; IF_004EBF40* m54; IF_004EBF40* m58; IF_004EBF40* m5c; IF_004EBF40* m60; IF_004EBF40* m64;
    bool PostAppInit();
};
#pragma code_seg(".text$004EBF40")
bool Dir_004EBF40::PostAppInit() {
    bool result = false;
    IF_004EBF40* file = 0;
    Key key;
    key.a = 0;
    key.b = 0x8a5971c5;
    key.c = 0xea8a1115;
    if (GetRes_004EBF40(&key, &file, 0)) {
        Ini_004EBF40 ini_004EBF40(file);
        if (ini_004EBF40.sub.Enum()) {
            Prim_004EBF40* p = (Prim_004EBF40*)((char*)this - 4);
            bool ok = false;
            IF_004EBF40* q = 0;
            COM* c = p->GetCOM();
            if (c->Get(0x5cfbdbbf, 0x287fb697, PP_004EBF40(&q)) && q->f20() && GetSys_004EBF40()->fc(q))
                ok = true;
            c = p->GetCOM();
            IF_004EBF40** r58 = &m58;
            if (!c->Get(0xaa355871, 0xaa355871, PP_004EBF40(r58))) ok = false;
            c = p->GetCOM();
            IF_004EBF40** r64 = &m64;
            if (!c->Get(0x29e2797f, 0x29e39db4, PP_004EBF40(r64))) ok = false;
            c = p->GetCOM();
            IF_004EBF40** r48 = &m48;
            if (!c->Get(0xbdb6171e, 0xbb523bb2, PP_004EBF40(r48))) ok = false;
            c = p->GetCOM();
            IF_004EBF40** r4c = &m4c;
            if (!c->Get(0x69e500bc, 0xbb523bb2, PP_004EBF40(r4c))) ok = false;
            c = p->GetCOM();
            IF_004EBF40** r50 = &m50;
            if (!c->Get(0x6a12f51c, 0x6a12f51c, PP_004EBF40(r50))) ok = false;
            c = p->GetCOM();
            IF_004EBF40** r5c = &m5c;
            if (!c->Get(0x4a47dc0d, 0x4a47dc0d, PP_004EBF40(r5c))) ok = false;
            c = p->GetCOM();
            IF_004EBF40** r60 = &m60;
            if (!c->Get(0xca4a66b9, 0xca4a66b9, PP_004EBF40(r60))) ok = false;
            if (!(*r64)->fc()) ok = false;
            if (!(*r50)->f20()) ok = false;
            if (!(*r5c)->SoundInit()) ok = false;
            if (!(*r60)->ListenerInit()) ok = false;
            if (!(*r58)->SemInit()) ok = false;
            IF_004EBF40* r1 = 0;
            if ((*r48)->QI(0x89e51472, (void**)&r1)) {
                if (!r1->fc()) ok = false;
            }
            IF_004EBF40* x = *r4c;
            if (x->QI(0x89e51472, PP_004EBF40(&r1))) {
                if (!r1->fc()) ok = false;
            }
            if (r1) r1->Release();
            if (q) q->Release();
            result = ok;
        }
    }
    if (file) file->Release();
    return result;
}
#pragma code_seg()
// submitted: wave11-a; model claude-opus-5-5
