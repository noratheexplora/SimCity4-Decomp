//@@block 0046AA20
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
#undef M
#define M(T,o) (*(T*)((char*)s + (o)))
extern "C" double __stdcall sqrt(double);
#pragma intrinsic(sqrt)
struct V46 { float x, y, z; };
struct X46 { V4 V4 V1 virtual void SetPos(V46 *); };
struct O46 { V4 V4 V1 V1 V1 virtual void Rect(int *); };
struct P46 { V1 virtual void AddRef(); virtual void Release(); virtual X46 *Xf(); V1 virtual void Remove(); virtual void Show(int); V4 virtual void Set2c(int); V1 V1 virtual char Idx(); V1 V1 V1 virtual O46 *Occ(); };
struct S46 { V4 V1 V1 V1 virtual char Find(O46 *, int *, int *, int *); };
struct H46 { V4 V4 V4 V1 virtual float H(float, float); };
struct T46 { V64 V16 V4 virtual H46 *Terr(); V4 V4 V1 V1 V1 virtual void CellToW(int, int, float *, float *); };
struct Vc46 { P46 **b, **e; void Push(P46 *const &); };
P46 **__cdecl FUN_004696c0(P46 **, P46 **, P46 **, P46 **);
extern float DAT_00b215f8;
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0046AA20")
void __fastcall FUN_0046aa20(char *s, int, S46 *st, P46 *p)
{
    int n;
    if (!p)
    {
        return;
    }
    if (!st)
    {
        return;
    }
    O46 *o = p->Occ();
    if (o)
    {
        int g = *(int *)&DAT_00b215f8;
        int ia = 0, ib = 0, ic = 0;
        V46 A, B;
        *(int *)&A.x = g;
        *(int *)&A.y = g;
        *(int *)&B.x = g;
        *(int *)&A.z = g;
        O46 * c_10 = o;
        O46 * c_1861 = *(O46 * volatile*)&o;
        if (st->Find(c_1861, &ia, &ib, &ic))
        {
            int r[4];
            O46 * c_90 = c_1861;
            c_90->Rect(r);
            M(T46 *,0x1c)->CellToW(r[0], r[1], &A.x, &A.z);
            M(T46 *,0x1c)->CellToW(r[2] + 1, r[3] + 1, &B.x, &B.z);
            A.y = M(T46 *,0x1c)->Terr()->H(A.x, A.z);
            B.y = M(T46 *,0x1c)->Terr()->H(B.x, B.z);
            V46 d;
            d.x = B.x - A.x;
            d.y = B.y - A.y;
            d.z = B.z - A.z;
            {
                V46 dir = d;
                float len = (float)sqrt(d.z * d.z + d.y * d.y + d.x * d.x);
                if (len > 0.0f)
                {
                    float inv = 1.0f / len;
                    dir.y = d.y * inv;
                    dir.x = d.x * inv;
                    dir.z = d.z * inv;
                }
                float step = len / (float)n;
                d.x = dir.x * step;
                *W_addr(d.y) = dir.y * step;
                d.z = dir.z * step;
            }
            P46 * c_19 = *(P46 * volatile*)&p;
            P46 * c_140 = c_19;
            n = ic + 1;
            float k = (float)((unsigned char)(c_140->Idx() - (unsigned char)ib) + 1);
            V46 off;
            off.x = d.x * k;
            B.x = off.x + A.x;
            B.y = off.y + A.y;
            *W_addr(off.y) = d.y * k;
            off.z = k * d.z;
            c_140->Xf()->SetPos(&B);
            c_140->Set2c(0);
            c_140->Show(1);
            B.z = off.z + A.z;
        }
        *(int *)&B.y = g;
        P46 **e = ((Vc46 *)(s + 0x30))->e;
        *(int *)&B.z = g;
        P46 ** c_26 = e;
        if (c_26 == FUN_004696c0(((Vc46 *)(s + 0x30))->b, c_26, &p, &p))
        {
            Vc46 * c_115 = ((Vc46 *)(s + 0x30));
            Vc46 * c_137 = c_115;
            Vc46 * c_7 = c_137;
            c_7->Push(p);
            p->AddRef();
        }
    }
    else
    {
        p->Remove();
        P46 * c_136 = p;
        c_136->Release();
    }
}
#pragma code_seg()
