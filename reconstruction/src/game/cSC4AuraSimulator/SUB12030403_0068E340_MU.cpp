//@@block 0068E340
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Strm_0068E340_0068E340 { V4 V1 V1 virtual bool R6(void*); virtual bool R16(unsigned short*); virtual bool R8(void*); virtual bool R32(unsigned int*); V4 V4 virtual bool Fail(); };
struct Ser_0068E340_0068E340 { V1 V1 virtual void Release(); V1 virtual void F10(); };
bool __cdecl FUN_005d9730_0068E340(Strm_0068E340_0068E340*, unsigned int, void*, int);
struct Map_0068E340_0068E340 { int a, b, c; void*& operator[](const unsigned int&); };
struct T3_0068E340_0068E340 { int a, b, c; };
struct Pt_0068E340_0068E340 { int x, y; };
inline void ReadPt_0068E340_0068E340(Strm_0068E340_0068E340* s, Pt_0068E340_0068E340* p) { s->R8(&p->x); s->R8(&p->y); }
struct Aura_0068E340_0068E340 {
    char p0[0x38]; void* m38; int p3c; void* m40; void* m44; void* m48; void* m4c; void* m50;
    Map_0068E340_0068E340 m54; void* m60; char p64[0x14]; int m78; int m7c; char p80[0x48];
    std::list<T3_0068E340_0068E340> mc8; bool mcc; char pcd[0x73];
    Pt_0068E340_0068E340 m140; char m148; char p149[3]; Pt_0068E340_0068E340 m14c; char m154;
    bool Read(Strm_0068E340_0068E340* s);
};
#pragma code_seg(".text$0068E340")
bool Aura_0068E340_0068E340::Read(Strm_0068E340_0068E340* s)
{
    unsigned short ver;
    s->R16(&ver);
    if (ver < 8)
        return false;
    FUN_005d9730_0068E340(s, 0xc9bd939a, &m38, 0);
    FUN_005d9730_0068E340(s, 0xc9bd939a, &m50, 0);
    FUN_005d9730_0068E340(s, 0xc9bd939a, &m4c, 0);
    FUN_005d9730_0068E340(s, 0xc9bd939a, &m40, 0);
    FUN_005d9730_0068E340(s, 0xc9bd939a, &m44, 0);
    FUN_005d9730_0068E340(s, 0xc9bd939a, &m48, 0);
    FUN_005d9730_0068E340(s, 0xc9bd939a, &m60, 0);
    if (ver < 9)
    {
        Ser_0068E340_0068E340* t;
        FUN_005d9730_0068E340(s, 0xc9bd939a, &t, 0);
        t->F10();
        t->Release();
        mcc = true;
    }
    else
    {
        unsigned int n;
        s->R32(&n);
        for (unsigned int i = 0; i < n; ++i)
        {
            unsigned int key;
            void* v;
            s->R32(&key);
            FUN_005d9730_0068E340(s, 0xc9bd939a, &v, 0);
            m54[key] = v;
        }
    }
    s->R8(&m78);
    s->R8(&m7c);
    ReadPt_0068E340_0068E340(s, &m140);
    s->R6(&m148);
    ReadPt_0068E340_0068E340(s, &m14c);
    s->R6(&m154);
    unsigned int cnt;
    s->R32(&cnt);
    while (cnt--)
    {
        T3_0068E340_0068E340 t3;
        s->R8(&t3.a);
        s->R8(&t3.b);
        s->R8(&t3.c);
        mc8.push_back(t3);
    }
    return !s->Fail();
}
#pragma code_seg()
// submitted: wave16-b; model claude-opus-5-5
