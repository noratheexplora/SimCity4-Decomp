//@@block 006E13F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct P20 { float x, z; };
struct V3_20 { float x, y, z; };
struct S20 { V4 V4 virtual void GetPos(V3_20*); };
struct N20 { N20* next; N20* prev; S20* s; };
struct G20 { V64 V16 V16 V1 virtual void CellCenter(int, int, float*, float*); };
extern G20* DAT_00b43cec;
float __cdecl LengthOfLine2D(const P20*, const P20*);
struct C20 { char p[0x88]; N20* list; S20* F(int a, int b); };
#pragma code_seg(".text$006E13F0")
S20* C20::F(int a, int b)
{
    float best = 3.4028235e38f;
    S20* res = 0;
    P20 pt;
    DAT_00b43cec->CellCenter(a, b, &pt.x, &pt.z);
    for (N20* n = list->next; n != list; n = n->next) {
        S20* s = n->s;
        V3_20 pos;
        s->GetPos(&pos);
        P20 sp;
        sp.x = pos.x;
        sp.z = pos.z;
        float d = LengthOfLine2D(&sp, &pt);
        if (d < best) {
            best = d;
            res = s;
        }
    }
    return res;
}
#pragma code_seg()




