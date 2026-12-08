//@@block 004CD820
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void* FUN_0090cf54(unsigned);
extern "C" int FUN_0090cf63(void*);
extern "C" void* PTR_FUN_00a80810[];
struct VB { void** vt; };
struct SS {
    char* b; char* e; char* c;
    void FUN_004081d0(const char*, const char*, char*);
};
struct RZStr : VB, SS {
    int rc;
    __forceinline RZStr() {
        b = 0; e = 0; c = 0;
        char* p = (char*)FUN_0090cf54(8);
        c = p + 8;
        b = p;
        e = p;
        *p = 0;
        rc = 0;
    }
    __forceinline ~RZStr() { vt = PTR_FUN_00a80810; if (b) FUN_0090cf63(b); }
};
extern "C" RZStr* FUN_0090f574(RZStr*, const char*, ...);
struct Sim { V4 V1 V1 V1 virtual int get(int, int); };
struct Dem {
    V4 V4 V4 V1
    virtual Sim* s13();
    virtual Sim* s14();
    V1
    virtual Sim* s16();
};
struct Mgr { V16 V16 virtual Dem* getd(int); };
struct Zone { V4 V4 V4 virtual int zone(int, int); };
extern "C" Mgr* DAT_00b43d68;
extern "C" Zone* DAT_00b43d14;
#pragma code_seg(".text$004CD820")
extern "C" void FUN_004cd820(int x, int z, RZStr* out)
{
    Mgr* m = DAT_00b43d68;
    RZStr s;
    switch (DAT_00b43d14->zone(x, z))
    {
        case 4:
        case 5:
        case 6:
        {
            int a = m->getd(0x3110)->s13()->get(x, z);
            int b = m->getd(0x3120)->s13()->get(x, z);
            int c = m->getd(0x3130)->s13()->get(x, z);
            int d = m->getd(0x3320)->s13()->get(x, z);
            int e = m->getd(0x3330)->s13()->get(x, z);
            FUN_0090f574(&s, "Cs demand: d$:%d; d$$:%d; d$$$:%d\nCo demand d$$:%d; d$$$:%d\n",
                     (int)(short)a, (int)(short)b, (int)(short)c, (int)(short)d, (int)(short)e);
            break;
        }
        case 1:
        case 2:
        case 3:
        {
            Dem* p = m->getd(0x1010);
            int a1 = p->s16()->get(x, z);
            int a2 = p->s14()->get(x, z);
            int a3 = p->s13()->get(x, z);
            p = m->getd(0x1020);
            int b1 = p->s16()->get(x, z);
            int b2 = p->s14()->get(x, z);
            int b3 = p->s13()->get(x, z);
            p = m->getd(0x1030);
            int c1 = p->s16()->get(x, z);
            int c2 = p->s14()->get(x, z);
            int c3 = p->s13()->get(x, z);
            FUN_0090f574(&s, "R demand mc$:%d, c$:%d, d$:%d\nR demand mc$$:%d, c$$:%d, d$$:%d\nR demand mc$$$:%d, c$$$:%d, d$$$:%d\n",
                     (int)(unsigned short)a1, (int)(unsigned short)a2, (int)(short)a3,
                     (int)(unsigned short)b1, (int)(unsigned short)b2, (int)(short)b3,
                     (int)(unsigned short)c1, (int)(unsigned short)c2, (int)(short)c3);
            break;
        }
        case 7:
        case 8:
        case 9:
        {
            Dem* p = m->getd(0x4100);
            int a1 = p->s16()->get(x, z);
            int a2 = p->s14()->get(x, z);
            int a3 = p->s13()->get(x, z);
            p = m->getd(0x4200);
            int b1 = p->s16()->get(x, z);
            int b2 = p->s14()->get(x, z);
            int b3 = p->s13()->get(x, z);
            p = m->getd(0x4300);
            int c1 = p->s16()->get(x, z);
            int c2 = p->s14()->get(x, z);
            int c3 = p->s13()->get(x, z);
            p = m->getd(0x4400);
            int d1 = p->s16()->get(x, z);
            int d2 = p->s14()->get(x, z);
            int d3 = p->s13()->get(x, z);
            FUN_0090f574(&s, "I Demand mc$:%d, c$:%d, d$:%d\nI Demand mc$$d:%d, c$$d:%d, d$$d:%d\nI Demand mc$$m:%d, c$$m:%d, d$$m:%d; mc$$$:%d, c$$$:%d, d$$$:%d\n",
                     (int)(unsigned short)a1, (int)(unsigned short)a2, (int)(short)a3,
                     (int)(unsigned short)b1, (int)(unsigned short)b2, (int)(short)b3,
                     (int)(unsigned short)c1, (int)(unsigned short)c2, (int)(short)c3,
                     (int)(unsigned short)d1, (int)(unsigned short)d2, (int)(short)d3);
            break;
        }
    }
    ((SS*)((char*)out + 4))->FUN_004081d0(s.b, s.e, (char*)&out);
}
#pragma code_seg()




