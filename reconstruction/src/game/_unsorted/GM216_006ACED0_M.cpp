struct P216_006ACED0 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); };
struct Z216_006ACED0 { virtual void z0(); };
struct A216_006ACED0 { virtual void a0(); };
struct B216_006ACED0 { virtual void b0(); };
struct C216_006ACED0 { virtual void c0(); };
struct D216_006ACED0 : P216_006ACED0, Z216_006ACED0, A216_006ACED0, B216_006ACED0, C216_006ACED0 {
    bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$006ACED0")
bool D216_006ACED0::QI(unsigned id, void **out)
{
    switch (id) {
    case 0x452294aa:
        *out = (A216_006ACED0 *)this; AddRef(); return true;
    case 0xc9c00435:
        *out = (B216_006ACED0 *)this; AddRef(); return true;
    case 0xe4fda3d4:
        *out = (C216_006ACED0 *)this; AddRef(); return true;
    case 1: case 0x88f54c7b:
        *out = (P216_006ACED0 *)this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
