//@@block 00763A70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct DeptG12 { __int64 v; char pad[0x20]; };
extern DeptG12 DAT_00b0d8d0[7];
struct Fund12 { V4 V1 V1 virtual __int64 f6(); V4 V4 V1 virtual __int64 f16(); virtual __int64 f17(); };
struct BudUI12 { char p[0x14]; Fund12* f; char p2[8]; __int64 m20; char Set(int id, __int64 v); void Update(); };
#pragma code_seg(".text$00763A70")
void BudUI12::Update()
{
    __int64 total = 0;
    for (int i = 0; i < 7; i++)
    {
        total += DAT_00b0d8d0[i].v;
    }
    total += m20;
    __int64 x12 = total * 12;
    Set(0x242, total);
    Set(0x243, x12);
    __int64 v = 0;
    if (f)
    {
        v = f->f16() - total;
    }
    Set(0x244, v);
    __int64 w = 0;
    if (f != 0)
    {
        Fund12* c_40 = f;
        w = c_40->f17() - x12;
    }
    Set(0x245, w);
    __int64 u = 0;
    if (f)
    {
        u = f->f6() + w;
    }
    Set(0x247, u);
}
#pragma code_seg()




