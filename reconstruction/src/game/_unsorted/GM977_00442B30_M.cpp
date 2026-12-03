//@@block 00442B30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define VS1 virtual void VP(vslot,__COUNTER__)();
#define VS4 VS1 VS1 VS1 VS1
#define VS16 VS4 VS4 VS4 VS4
struct IU4 { VS1 VS1 virtual void Release(); };
struct IA2 { VS1 VS1 virtual void Release(); VS4 VS4 VS4 VS1 VS1 VS1 virtual void Set(int, int); };
struct Occ4 { virtual bool QI(unsigned, void*); virtual void AddRef(); virtual void Release(); VS16 VS4 VS4 VS4 VS1 virtual void Reg(unsigned, void*, int); VS16 VS4 VS4 VS4 VS1 VS1 virtual unsigned GetKey(); VS4 virtual void Set2(int, int); };
struct Map { void* head; void FUN_00497520(void**, unsigned*); unsigned* FUN_00497a00(unsigned*); };
extern Map DAT_00b2140c;
#pragma code_seg(".text$00442B30")
bool __cdecl FUN_00442b30(int, int, Occ4* o, int p4)
{
    IU4* a = 0;
    IA2* b = 0;
    if (o) {
        o->AddRef();
        unsigned key = o->GetKey();
        void* it;
        DAT_00b2140c.FUN_00497520(&it, &key);
        if (it == DAT_00b2140c.head) *DAT_00b2140c.FUN_00497a00(&key) = 0;
        if (*DAT_00b2140c.FUN_00497a00(&key) < 2) {
            ++*DAT_00b2140c.FUN_00497a00(&key);
            if (a) { IU4* t = a; a = 0; t->Release(); }
            if (o->QI(0x8810, &a)) o->Set2(2, 1);
            if (b) { IA2* t = b; b = 0; t->Release(); }
            if (o->QI(0x49d98264, &b)) b->Set(-1, 1);
        }
    }
    o->Reg(0x22ba0121, (void*)FUN_00442b30, p4);
    o->Release();
    if (b) b->Release();
    if (a) a->Release();
    return true;
}
#pragma code_seg()


