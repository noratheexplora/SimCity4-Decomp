//@@block 00763B90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Unk_00763B90 { virtual char QI(unsigned, void *); virtual int AddRef(); virtual int Release(); };
struct P76_00763B90 : Unk_00763B90 { V1 virtual unsigned f10(); };
struct B76_00763B90 { virtual char QI(unsigned iid, void *out); };
struct A76_00763B90 { V16 V16 V1 V1 virtual B76_00763B90 *f88(int a); };
struct M10_00763B90 { V1 V1 V1 virtual A76_00763B90 *f0c(); };
struct O76_00763B90 { V4 V4 V4 V1 V1 virtual __int64 f38(); };
struct M14_00763B90 { V16 V4 V4 V4 virtual O76_00763B90 *f70(int id); };
struct Ent76_00763B90 { int m0; int key; int m8; int mc; unsigned m10; int m14; __int64 m18; char b20; char pad[7]; };
extern Ent76_00763B90 DAT_00b0d8b8_00763B90[7];
struct C76_00763B90 { char p0[0x10]; M10_00763B90 *m10; M14_00763B90 *m14; void Set(int id, __int64 v); void Upd_00763B90(); void OnMsg(int k); };
__forceinline Ent76_00763B90 *Find76_00763B90(int k)
{
    for (int i = 0; i < 7; i++)
        if (DAT_00b0d8b8_00763B90[i].key == k) return &DAT_00b0d8b8_00763B90[i];
    return 0;
}
#pragma code_seg(".text$00763B90")
void C76_00763B90::OnMsg(int k)
{
    B76_00763B90 *b = m10->f0c()->f88(k);
    P76_00763B90 *p = 0;
    if (!b->QI(0x21325207, &p)) {
        if (p) p->Release();
        return;
    }
    unsigned t = p->f10();
    Ent76_00763B90 *e = Find76_00763B90(k);
    if (!e) {
        if (p) p->Release();
        return;
    }
    O76_00763B90 *o = m14->f70(e->m0);
    if (o) {
        e->b20 = 1;
        e->m10 = t;
        e->m18 = o->f38() * t / 100;
        Set(e->m8, e->m18);
        Set(e->mc, e->m18 * 12);
        Upd_00763B90();
    }
    if (p) p->Release();
}
#pragma code_seg()


