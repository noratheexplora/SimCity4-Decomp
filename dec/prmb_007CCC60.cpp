//@@block 007CCC60
struct Pt { float x, y; };
struct V3f { float x, y, z; };
struct PV {
    Pt* b; Pt* e; Pt* cap;
    void FUN_007c61a0(Pt*, Pt*, char*, int, int);
    __forceinline void PB(Pt* t, char* al, int eight) {
        Pt* p = e;
        if (p != cap) {
            if (p) { p->x = t->x; p->y = t->y; }
            e = (Pt*)((char*)e + eight);
        } else {
            FUN_007c61a0(p, t, al, 1, 1);
        }
    }
};
struct VU { void FUN_007f6ba0(int, V3f*); };
extern VU* DAT_00b43dd8;
extern int DAT_00b4e268;
Pt* FUN_007cc200(Pt*, Pt*, Pt*, char*, int);
struct Cam {
    char c[0x6a]; int m6c; char c2[0x130 - 0x70];
    int m130; float m134; char c3[8]; float m140; char c4[4];
    char m148; char c5[3];
    PV m14c;
    void FUN_007cbce0(V3f*, Pt*);
    void F();
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$007CCC60")
void Cam::F()
{
    V3f V40, V4c, V58, V64;
    PV *v;
    Pt P10, P18, P20, P28, T;
    float off;
    if (m148 != 0)
    {
        char al;
        VU* vu = DAT_00b43dd8;
        v = &m14c;
        {
            float g = DAT_00b4e268;
            {
                Pt* c_122 = m14c.b;
                Pt* c_393 = *(Pt* volatile*)&v->e;
                Pt* c_6 = m14c.e;
                v->e = FUN_007cc200(c_6, c_6, c_122, &al, 0);
            }
            V40.x = g;
            V4c.x = g;
            V58.x = g;
            V40.y = g;
            V4c.y = g;
            *W_addr(V64.x) = g;
            V58.y = g;
            V40.z = g;
            V4c.z = g;
            V64.y = g;
            V64.z = g;
            V58.z = g;
        }
        P28.y = 0;
        vu->FUN_007f6ba0(1, &V40);
        vu->FUN_007f6ba0(0, &V4c);
        vu->FUN_007f6ba0(2, &V58);
        vu->FUN_007f6ba0(3, &V64);
        P20.x = 0;
        P10.x = 0;
        P28.x = 0;
        P10.y = 0;
        P18.x = 0;
        P18.y = 0;
        FUN_007cbce0(&V40, &P28);
        FUN_007cbce0(&V58, &P18);
        FUN_007cbce0(&V64, &P20);
        Pt c_136 = P10;
        FUN_007cbce0(&V4c, &P10);
        off = (float)(m140 * 0.48 / m6c - m134 * m130 * 0.5);
        P20.y = 0;
        {
            int eight = 8;
            T.y = off + P28.y;
            P10.x = P10.x - 500.0f;
            P18.x = P18.x + 500.0f;
            v->PB(&T, &al, eight);
            T.x = P28.x;
            Pt c_75 = P10;
            T.y = off + P10.y;
            T.x = P10.x;
            v->PB(&P10, &al, eight);
            v->PB(&P18, &al, eight);
            v->PB(&T, &al, eight);
            v->PB(&P20, &al, eight);
            T.x = P18.x;
            v->PB((&T), &al, eight);
        }
        T.y = off + P18.y;
    }
}
#pragma code_seg()
