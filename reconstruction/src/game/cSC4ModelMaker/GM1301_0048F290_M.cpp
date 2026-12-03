//@@block 0048F290
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Inst48;
struct Mgr48 { V16 V4 V4 V1 V1 V1 virtual bool Has(Inst48* x); V1 V1 V1 virtual void Change(Inst48* x, int mode); };
struct List48 { V1 virtual void AddRef(); virtual void Release(); virtual unsigned Count(); virtual void Get(Inst48** out, unsigned* n); };
struct Occ48 { V4 V1 V1 V1 virtual void Update(); V4 V4 V1 V1 V1 virtual List48* GetModels(); };
extern "C" void __cdecl DelArr48(void* p);
struct Alloc48 {
    int tag; Inst48** heap; Inst48* buf[10];
    __forceinline Alloc48() : tag(-1), heap(0) {}
    Inst48** New(unsigned n);
    __forceinline ~Alloc48() { if (tag != -1 && heap) DelArr48(heap); }
};
struct MM48 { char pad[0x14]; Mgr48* mgr; bool ChangeModels(Occ48* o, int flag, int mode); };
#pragma code_seg(".text$0048F290")
bool MM48::ChangeModels(Occ48* o, int flag, int mode)
{
    if (mode == 0) mode = 3;
    if (flag == 0) o->Update();
    List48* l = o->GetModels();
    if (l) {
        l->AddRef();
        unsigned n = l->Count();
        if (n) {
            Alloc48 a;
            Inst48** arr = a.New(n);
            l->Get(arr, &n);
            for (unsigned i = 0; i < n; i++) {
                Inst48* x = arr[i];
                if (mgr->Has(x)) mgr->Change(x, mode);
            }
        }
        l->Release();
        return true;
    }
    return false;
}
#pragma code_seg()






