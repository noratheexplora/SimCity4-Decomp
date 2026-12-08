//@@block 00801380
struct G35N_V3 { float x, y, z; };
struct G35N_Vec { char* b; char* e; char* c; void resize(unsigned n, const char& v); };
struct G35N_Buf { int a; unsigned short stride; unsigned short count; G35N_Vec data; };
struct G35N_L { G35N_Buf* buf; int p1, p2; G35N_V3 n; G35N_V3 l; G35N_V3 col; float alpha; G35N_L* Add(const G35N_V3* pos); };
static __forceinline unsigned char G35N_B(float f)
{
    float t = f + 49152.0f;
    unsigned i = *(unsigned*)&t - 0x47400000;
    return (unsigned char)((unsigned char)i - (unsigned char)(i >> 8));
}
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00801380")
G35N_L* G35N_L::Add(const G35N_V3* pos)
{
    const G35N_V3* c_74 = pos;
    G35N_V3 p = *c_74;
    float a = alpha;
    G35N_Buf* c_17 = buf;
    G35N_Buf* b = c_17;
    unsigned short cnt = b->count;
    float d = (n.z * l.z + n.y * l.y + n.x * l.x) * 0.7 + 0.3;
    G35N_V3 cc;
    *W_addr(cc.x) = d * col.x;
    *W_addr(cc.y) = d * col.y;
    *W_addr(cc.z) = d * col.z;
    unsigned char c[4];
    c[0] = G35N_B(cc.z);
    c[2] = G35N_B(cc.x);
    c[1] = G35N_B(cc.y);
    c[3] = G35N_B(a);
    int nc = cnt + 1;
    char z = 0;
    b->count = (unsigned short)nc;
    b->data.resize(b->stride * nc, z);
    char* dst = b->data.b + b->stride * cnt;
    *(unsigned*)(dst + 12) = *(unsigned*)c;
    *(G35N_V3*)dst = p;
    char* c_75 = *(char* volatile*)&dst;
    return this;
}
#pragma code_seg()
