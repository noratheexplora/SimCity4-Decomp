//@@block 004EA970
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define GV(T,a) (*(T*)(a))
struct Pr845i;
struct Occ845i { V4 V1 V1 virtual Pr845i *GetProps(); };
struct Ch845i { V4 V1 virtual bool Test(Occ845i *); };
struct Om845i { V4 V4 V4 V1 V1 virtual void *Find(Occ845i *, int, int); };
struct V845i { unsigned *b, *e, *c; };
bool FUN_005ffcc0(Pr845i *, unsigned, V845i *);
bool FUN_005fd480(Pr845i *, unsigned, unsigned *);
void FUN_0090cf63(void *);
struct Amb845i {
    char pad[0x118];
    Ch845i *p118;
    int c11c;
    bool _AddAlarmOccupant_004ea690(Occ845i *, unsigned, V845i *, bool);
    void _UpdateLotOccupantsForConditionChange_004e9da0(void *);
    void HandleInitOccupant(Occ845i *o);
};
#pragma code_seg(".text$004EA970")
void Amb845i::HandleInitOccupant(Occ845i *o)
{
    if (p118->Test(o))
        c11c++;
    Pr845i *pr = o->GetProps();
    if (pr) {
        unsigned val = 0;
        V845i v;
        v.b = 0;
        v.e = 0;
        v.c = 0;
        if (FUN_005ffcc0(pr, 0x6a36afab, &v)) {
            if (FUN_005fd480(pr, 0xa36afa2, &val))
                _AddAlarmOccupant_004ea690(o, val, &v, false);
            if (FUN_005fd480(pr, 0x2a53be13, &val))
                _AddAlarmOccupant_004ea690(o, val, &v, true);
        }
        if (FUN_005fd480(pr, 0xca19d7ca, &val) || FUN_005fd480(pr, 0xa4c13cb, &val) || FUN_005fd480(pr, 0x4a4c132e, &val))
            _UpdateLotOccupantsForConditionChange_004e9da0(GV(Om845i *, 0xb43d08)->Find(o, -1, -1));
        if (v.b)
            FUN_0090cf63(v.b);
    }
}
#pragma code_seg()


