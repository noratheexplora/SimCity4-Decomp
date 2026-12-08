//s
//s
//@@block 005BFF80
struct Mat { int m[13];
    __forceinline void Ident() {
            m[0] = 0x3f800000; m[3] = 0; m[6] = 0;
            m[1] = 0; m[4] = 0x3f800000; m[7] = 0;
            m[2] = 0; m[5] = 0; m[8] = 0x3f800000;
            m[12] = 0x3f800000;
            m[9] = 0; m[10] = 0; m[11] = 0;
    } };
struct Xf {
    unsigned char ver, dirty;
    short pad;
    Mat m;
    __forceinline void Reset() {
        if (dirty) {
            m.Ident();
            dirty = 0;
            ver++;
        }
    }
};
struct V3 { int b, c, d; V3& operator=(const V3& o) { b = o.b; c = o.c; d = o.d; return *this; } };
struct Src { int a; int p[7]; V3 v; };
struct Obj5 {
    char p0[0x28];
    int m28, m2c;
    int p30;
    Xf x[4];
    int p114[3];
    V3 m120;
    int* m12c;
    int* m130;
    int p134[4];
    int m144;
    void Set(Src*);
};
__forceinline int* copy5(int* first, int* last, int* dest)
{
    for (int n = last - first; n > 0; --n) {
        *dest = *first;
        ++first;
        ++dest;
    }
    return dest;
}
#pragma code_seg(".text$005BFF80")
void Obj5::Set(Src* s)
{
    m28 = s->a;
    m2c = 0;
    m144 = 0;
    x[0].Reset();
    x[1].Reset();
    x[2].Reset();
    x[3].Reset();
    m120 = s->v;
    int* last = m130;
    m130 = copy5(last, m130, m12c);
}
#pragma code_seg()
// submitted: pilot1-a; model claude-opus-5-5
// improves: 005BFF80
