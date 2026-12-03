struct P111_00475660 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); int x; };
struct S111_00475660 { virtual void s0(); };
struct D111_00475660 : P111_00475660, S111_00475660 {
    bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$00475660")
bool D111_00475660::QI(unsigned id, void **out)
{
    switch (id) {
    case 0xe4fda3d4:
        *out = (S111_00475660 *)this; AddRef(); return true;
    case 1: case 0x69f4a803:
        *out = (P111_00475660 *)this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
