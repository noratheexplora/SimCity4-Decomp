//@@block 005F91C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct Svc { V4 V1 virtual void get(uint, uint, void *); };
struct A { V16 V1 V1 virtual void pause(); virtual void resume(); };
struct B { V4 V4 V4 virtual void set(int); };
struct C { V4 V4 V1 V1 virtual void on(); V1 V1 virtual void off(); };
struct F3 { V16 V4 V4 V1 V1 virtual void set(int); };
struct E { V64 V16 V4 V1 V1 virtual F3 *get(); };
struct D { V16 V16 V4 V1 virtual E *get(); };
struct PA { A *p; void FUN_004495c0(); };
struct PB { B *p; void FUN_005f8f20(); };
struct PC { C *p; void FUN_005f8f20(); };
struct PD { D *p; void FUN_005f8f20(); };
Svc *__cdecl FUN_008793ec();
#pragma code_seg(".text$005F91C0")
void __cdecl FUN_005f91c0(char pause, char a, char b, char c, char d) {
    if (a) {
        PA s;
        s.p = 0;
        Svc *svc = FUN_008793ec();
        if (svc)
            svc->get(0xc416025c, 0x73283c, &s);
        if (s.p) {
            if (pause)
                s.p->pause();
            else
                s.p->resume();
        }
        s.FUN_004495c0();
    }
    if (b) {
        PB s;
        s.p = 0;
        Svc *svc = FUN_008793ec();
        if (svc)
            svc->get(0x86ad10ec, 0x86ad10ed, &s);
        if (s.p) {
            if (pause)
                s.p->set(1);
            else
                s.p->set(0);
        }
        s.FUN_005f8f20();
    }
    if (c) {
        PC s;
        s.p = 0;
        Svc *svc = FUN_008793ec();
        if (svc)
            svc->get(0x46956659, 0x8695664e, &s);
        if (s.p) {
            if (pause)
                s.p->on();
            else
                s.p->off();
        }
        s.FUN_005f8f20();
    }
    if (d) {
        PD s;
        s.p = 0;
        Svc *svc = FUN_008793ec();
        if (svc)
            svc->get(0x66, 0x26ce01c0, &s);
        if (s.p) {
            E *e = s.p->get();
            if (e) {
                F3 *f = e->get();
                if (f) {
                    if (pause) {
                        f->set(1);
                        s.FUN_005f8f20();
                        return;
                    }
                    f->set(0);
                }
            }
        }
        s.FUN_005f8f20();
    }
}
#pragma code_seg()


