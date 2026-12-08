//@@block 005AC070
extern "C" double __cdecl sin(double);
#pragma intrinsic(sin)
struct V3_5ac { float x, y, z; };
struct W_5ac { float f[7]; };
struct VecW_5ac { W_5ac* b; W_5ac* e; };
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$005AC070")
void FUN_005ac070(float t, VecW_5ac* v, V3_5ac* p)
{
    W_5ac* w = v->b;
    V3_5ac b = *p;
    while (w != v->e)
    {
        float s = sin(b.z * w->f[3] + b.x * w->f[1] + t * w->f[0] + b.y * w->f[2]);
        V3_5ac d;
        d.x = s * w->f[4];
        d.y = s * w->f[5];
        *W_addr(d.z) = s * w->f[6];
        p->x = d.x + p->x;
        p->y = d.y + p->y;
        p->z = d.z + p->z;
        v = (VecW_5ac*)(w);
        ++w;
    }
}
#pragma code_seg()
