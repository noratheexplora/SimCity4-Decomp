//@@block 00425030
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct A1_V3 { float x, y, z; };
struct A1_Util { void Project(A1_V3*); };
struct A1_Obj { V4 V4 V1 V1 virtual void GetBounds(A1_V3*, A1_V3*); };
struct A1_Sim { V1 V1 V1 virtual A1_Obj* GetObj(); void UpdateResidence(int* x, int* y); };
extern A1_Util* DAT_00b43dd8;
#pragma code_seg(".text$00425030")
void A1_Sim::UpdateResidence(int* x, int* y)
{
    A1_Util* u = DAT_00b43dd8;
    A1_V3 a, b;
    GetObj()->GetBounds(&a, &b);
    u->Project(&a);
    u->Project(&b);
    *x = (int)((b.x + a.x) * 0.5f);
    if (a.y < b.y)
        *y = (int)(a.y - 5.0f);
    else
        *y = (int)(b.y - 5.0f);
}
#pragma code_seg()



