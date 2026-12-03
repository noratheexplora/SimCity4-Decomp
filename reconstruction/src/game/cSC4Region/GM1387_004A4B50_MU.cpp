//@@block 004A4B50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Pt_4A_004A4B50 { long x, y; };
struct City_4A_004A4B50 { V1 virtual void AddRef(); virtual void Release(); V1 virtual void Done(); virtual void GetPos(long*, long*); V1 virtual void GetSize(long*, long*); };
struct Holder_4A_004A4B50 { City_4A_004A4B50* c; ~Holder_4A_004A4B50() { if (c) c->Release(); } };
struct Hash_4A_004A4B50 { int FUN_004a4760(const Pt_4A_004A4B50*); };
struct Region_4A_004A4B50 { char pad[0x50]; Hash_4A_004A4B50 h; void RemoveCity(Holder_4A_004A4B50** pp); };
#pragma code_seg(".text$004A4B50")
void Region_4A_004A4B50::RemoveCity(Holder_4A_004A4B50** pp)
{
    City_4A_004A4B50* c = (*pp)->c;
    if (c)
        c->AddRef();
    long x, y, w, d;
    c->GetPos(&x, &y);
    c->GetSize(&w, &d);
    for (long i = 0; i < w; i++) {
        for (long j = 0; j < d; j++) {
            Pt_4A_004A4B50 pt;
            pt.x = x + i;
            pt.y = y + j;
            h.FUN_004a4760(&pt);
        }
    }
    c->Done();
    delete *pp;
    c->Release();
}
#pragma code_seg()


