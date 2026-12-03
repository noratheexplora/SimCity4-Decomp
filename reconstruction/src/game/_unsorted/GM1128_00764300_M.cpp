//@@block 00764300
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct D4Subj { virtual bool QI(unsigned iid, void** out); virtual void AddRef(); virtual void Release(); V4 V1 virtual unsigned Count(); };
struct D4Obj { virtual bool QI(unsigned iid, void** out); };
struct D4A { V16 V16 V1 V1 virtual D4Obj* Get(int id); };
struct D4Root { V1 V1 V1 virtual D4A* GetA(); };
struct D4B { V16 V16 V4 V1 virtual void SetF(int k, float f); virtual __int64 GetI(int k); };
struct D4Sim {
    char p0[0x14]; D4Root* r14; D4B* b18; char p1c[0x30 - 0x1c];
    __int64 a30, a38, a40, a48, a50, a58;
    void Set(int sel, __int64 v);
    void Refresh();
    void Update(int id);
};
#pragma code_seg(".text$00764300")
void D4Sim::Update(int id)
{
    D4Subj* s;
    D4Obj* o = r14->GetA()->Get(id);
    s = 0;
    if (o->QI(0x612ce0c3, (void**)&s)) {
        unsigned n = s->Count();
        int kind, sel1, sel2;
        switch (id) {
        case 0x501: kind = 1; sel1 = 0x15; sel2 = 0x16; break;
        case 0x502: kind = 4; sel1 = 0x17; sel2 = 0x18; break;
        case 0x503: kind = 10; sel1 = 0x19; sel2 = 0x20; break;
        default:
            if (s) s->Release();
            return;
        }
        b18->SetF(kind, (float)n);
        __int64 v = b18->GetI(kind) * n / 12 / 100;
        switch (id) {
        case 0x501: a30 = v; break;
        case 0x502: a40 = v; break;
        case 0x503: a50 = v; break;
        }
        Set(sel1, v);
        v = b18->GetI(kind) * n / 100;
        switch (id) {
        case 0x501: a38 = v; break;
        case 0x502: a48 = v; break;
        case 0x503: a58 = v; break;
        }
        Set(sel2, v);
        Refresh();
    }
    if (s) s->Release();
}
#pragma code_seg()






