//@@block 005E3750
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G5E_Wall { V1 V1 virtual void Release(); V4 virtual unsigned Mask(); };
struct G5E_Obj { V1 virtual void AddRef(); virtual void Release(); V4 V4 virtual void F2c(); };
struct G5E_Occ { virtual bool QI(unsigned, void**); V16 V1 V1 virtual G5E_Obj* F4c(); };
bool FUN_005e3400(G5E_Occ*, G5E_Wall*, int, bool, int);
#pragma code_seg(".text$005E3750")
bool G5E_Update(G5E_Occ* o, bool add, int p3)
{
    if (add) {
        G5E_Wall* w;
        if (o->QI(0x295d1162, (void**)&w)) {
            unsigned m = w->Mask();
            for (int i = 0; i < 4; i++) {
                if (m & (1 << i)) FUN_005e3400(o, w, i, true, p3);
            }
            w->Release();
        }
    } else {
        G5E_Obj* x = o->F4c();
        if (x) {
            x->AddRef();
            x->F2c();
            x->Release();
        }
    }
    return true;
}
#pragma code_seg()


