//@@block 007435C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define F(T,o) (*(T*)((char*)this+(o)))
struct Ref { V1 V1 virtual void f2(); };
struct Atm { V4 V1 V1 virtual void f6(void*, int); };
struct Inp : Ref { V16 V1 virtual void f20(void*); };
struct Msg { V4 V1 V1 virtual void f6(void*, unsigned); };
struct Cmd { V4 V4 V1 virtual void f9(unsigned); };
struct CmdPtr { Cmd* p; void FUN_00562dd0(); };
struct Svc { V4 V1 virtual void f5(unsigned, unsigned, CmdPtr*); };
struct View3D : Ref { void FUN_007560f0(); };
Atm* __cdecl FUN_00602600();
Svc* __cdecl FUN_008793ec();
void __cdecl FUN_005e5620(void*);
extern Msg* DAT_00b43ccc;
#pragma code_seg(".text$007435C0")
struct TS_007435C0 { char FUN_007435c0(); };
char TS_007435C0::FUN_007435c0()
{
    if (F(char,0xc)) {
        F(char,0xc) = 0;
        Atm* atm = FUN_00602600();
        if (atm) atm->f6((char*)this + 4, 0xc0);
        if (F(Inp*,0x20)) {
            F(Inp*,0x20)->f20((char*)this + 4);
            F(Inp*,0x20)->f2();
            F(Inp*,0x20) = 0;
        }
        Msg* m = DAT_00b43ccc;
        if (m) {
            void* l = (char*)this + 4;
            m->f6(l, 0x26d31ec1);
            m->f6(l, 0xa6b79602);
            m->f6(l, 0x470bd214);
            m->f6(l, 0x6716a4e6);
            m->f6(l, 0xc4a6af0);
            m->f6(l, 0xc4a6af1);
            m->f6(l, 0xc4a6af2);
            m->f6(l, 0xc4a6af3);
            m->f6(l, 0xc4a6af4);
            m->f6(l, 0xc4a6af5);
            m->f6(l, 0xc4a6af6);
        }
        CmdPtr c;
        c.p = 0;
        Svc* s = FUN_008793ec();
        if (s) s->f5(0xeb903a32, 0xcb90253a, &c);
        if (c.p) {
            c.p->f9(0xc4a6af0);
            c.p->f9(0xc4a6af1);
            c.p->f9(0xc4a6af2);
            c.p->f9(0xc4a6af3);
            c.p->f9(0xc4a6af4);
            c.p->f9(0xc4a6af5);
            c.p->f9(0xc4a6af6);
        }
        if (F(Ref*,0xfc)) { F(Ref*,0xfc)->f2(); F(Ref*,0xfc) = 0; }
        if (F(Ref*,0x104)) { F(Ref*,0x104)->f2(); F(Ref*,0x104) = 0; }
        if (F(Ref*,0x100)) { F(Ref*,0x100)->f2(); F(Ref*,0x100) = 0; }
        if (F(Ref*,0xf8)) { F(Ref*,0xf8)->f2(); F(Ref*,0xf8) = 0; }
        if (F(Ref*,0xf4)) { F(Ref*,0xf4)->f2(); F(Ref*,0xf4) = 0; }
        if (F(Ref*,0xf0)) { F(Ref*,0xf0)->f2(); F(Ref*,0xf0) = 0; }
        if (F(View3D*,0xe8)) {
            F(View3D*,0xe8)->FUN_007560f0();
            F(View3D*,0xe8)->f2();
            F(View3D*,0xe8) = 0;
            F(char,0xec) = 0;
        }
        if (F(Ref*,0x24)) { F(Ref*,0x24)->f2(); F(Ref*,0x24) = 0; }
        if (F(Ref*,0x1c)) { F(Ref*,0x1c)->f2(); F(Ref*,0x1c) = 0; }
        if (F(void*,0xe0)) { FUN_005e5620(F(void*,0xe0)); F(void*,0xe0) = 0; }
        if (F(void*,0x6c)) { FUN_005e5620(F(void*,0x6c)); F(void*,0x6c) = 0; }
        c.FUN_00562dd0();
    }
    return 1;
}
#pragma code_seg()
