//@@block 00496670
#undef VP_
#undef VP
#undef V1
#undef V4
#undef V16
#undef V64
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct U49 {
    virtual bool QI(unsigned, void **); virtual void AddRef(); virtual void Release();
    V4 virtual int F1c(); V1 virtual int F24(); virtual int F28(); virtual int F2c(); virtual int F30(); V1 virtual int F38();
};
#pragma code_seg(".text$00496670")
void __cdecl FUN_00496670(U49 *o, int *state, int *orient)
{
    *state = 0;
    *orient = 0;
    U49 *p1;
    if (o->QI(0x87dda3a9, (void **)&p1)) {
        *orient = p1->F38();
        p1->Release();
        return;
    }
    U49 *p2;
    if (o->QI(0xe9793a65, (void **)&p2)) {
        *orient = p2->F24();
        *state = p2->F30();
        p2->Release();
        return;
    }
    U49 *p3;
    if (o->QI(0xc83dd057, (void **)&p3)) {
        *orient = p3->F30();
        *state = p3->F28();
        p3->Release();
        return;
    }
    U49 *p4;
    if (o->QI(0x2a15f262, (void **)&p4)) {
        *orient = p4->F1c();
        p4->Release();
        return;
    }
    U49 *p5;
    if (o->QI(0xc8fce101, (void **)&p5)) {
        *orient = p5->F2c();
        p5->Release();
    }
}
#pragma code_seg()





