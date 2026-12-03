//@@block 00683310
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3_3 { int a, b, c; };
struct Obj3b { V4 virtual unsigned Count(); V64 V16 V16 V1 V1 virtual int* Data(); };
struct Src3 { V4 V1 V1 virtual Obj3b* Get(); };
struct Self3 { V4 V4 V1 virtual void Add(V3_3* v); void F(Src3* s); };
#pragma code_seg(".text$00683310")
void Self3::F(Src3* s)
{
    int* data = s->Get()->Data();
    unsigned n = s->Get()->Count();
    V3_3 v;
    v.a = 0; v.b = 0; v.c = 0;
    for (unsigned i = 0; i + 3 <= n; i += 3) {
        v.b = data[i];
        v.a = data[i + 1];
        v.c = data[i + 2];
        Add(&v);
    }
}
#pragma code_seg()




