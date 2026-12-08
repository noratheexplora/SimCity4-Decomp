//@@block 006F0880
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define AT(T,o) (*(T*)((char*)this+(o)))
struct IStrm {
    V4 V1
    virtual void GetU8(void*);
    virtual void GetU16(unsigned short*);
    virtual void GetVer(unsigned short*);
    virtual void GetI32(void*);
    virtual void GetU32(void*);
    virtual void GetX(void*);
    V1
    virtual void GetF(float*);
};
char FUN_005d9730(IStrm*, unsigned, void*, int);
void* FUN_009eeb70(void*, const void*, unsigned);
void* FUN_0090cf54(unsigned);
void* FUN_005e55e0(unsigned);
struct VecU16 {
    unsigned short* b; unsigned short* e; unsigned short* c;
    void FUN_00462170(unsigned short*, unsigned, void*);
    __forceinline void resize(unsigned n, void* v) {
        unsigned sz = e - b;
        if (n < sz) {
            unsigned short* last = e;
            unsigned short* first = b + n;
            if (last != e) {
                unsigned bytes = (char*)e - (char*)last;
                first = (unsigned short*)((char*)FUN_009eeb70(first, last, bytes) + bytes);
            }
            e = first;
        } else {
            FUN_00462170(e, n - sz, v);
        }
    }
};
struct VecP {
    void** b; void** e; void** c;
    void FUN_004fba20(void**, unsigned, void*);
    __forceinline void resize(unsigned n, void* v) {
        unsigned sz = e - b;
        if (n < sz) {
            void** last = e;
            void** first = b + n;
            if (last != e) {
                unsigned bytes = (char*)e - (char*)last;
                first = (void**)((char*)FUN_009eeb70(first, last, bytes) + bytes);
            }
            e = first;
        } else {
            FUN_004fba20(e, n - sz, v);
        }
    }
};
struct VecV { void FUN_004623f0(unsigned, void*); };
struct Pair { int k; void* p; int _pad_prm[14]; };
struct Node { Node* next; Node* prev; Pair v; };
struct PowerSim { char Read(IStrm* s); };
#pragma code_seg(".text$006F0880")
char PowerSim::Read(IStrm* s)
{
    unsigned short version;
    int tmp[3];
    float f;
    unsigned n, m;
    int zero;
    unsigned id;
    Pair e;
    AT(char,5) = 1;
    s->GetVer(&version);
    if (version > 6)
    {
        return 0;
    }
    FUN_005d9730(s, 0x223e2b67, &AT(char,0x18), 0);
    s->GetI32(&AT(int,0x30));
    s->GetI32(&AT(int,0x34));
    s->GetI32(&AT(int,0x38));
    if (version >= 6)
    {
        s->GetF(&f);
        AT(float,0x5c) = f;
    }
    else
    {
        int i;
        s->GetI32(&i);
        AT(float,0x5c) = (float)i * 0.01f;
    }
    s->GetI32(&AT(int,0x60));
    s->GetI32(&AT(int,0x64));
    s->GetI32(&AT(int,0x68));
    s->GetI32(&AT(int,0x6c));
    s->GetX(&AT(int,0x70));
    s->GetI32(&AT(int,0x48));
    s->GetI32(&AT(int,0x4c));
    s->GetI32(&AT(int,0x50));
    s->GetI32(&AT(int,0x54));
    s->GetI32(&AT(int,0x58));
    FUN_005d9730(s, 0xc9bd939a, &AT(char,0x78), 0);
    s->GetU32(&n);
    s->GetU32(&m);
    tmp[0] = 0;
    tmp[1] = 0;
    tmp[2] = 0;
    ((VecV*)&AT(char,0x7c))->FUN_004623f0(n, tmp);
    {
        unsigned i = 0;
        if (n)
        {
            do
            {
                AT(VecU16*,0x7c)[i].resize(m, &zero);
                for (unsigned j = 0; j < m; j++)
                {
                    unsigned short* a_811 = &AT(VecU16*,0x7c)[i].b[j];
                    s->GetU16(a_811);
                }
                i++;
            }
            while (i < n);
            zero = 0;
        }
    }
    {
        int* p = &AT(int,0x88);
        int a = 12;
        do
        {
            int b = 10;
            do
            {
                s->GetI32(p);
                p++;
            }
            while (--b);
        }
        while (--a);
    }
    {
        int* p = &AT(int,0x268);
        int b = 10;
        do
        {
            s->GetI32(p);
            ++p;
        }
        while (--b);
    }
    s->GetI32(&AT(int,0x2d4));
    {
        int* p = &AT(int,0x2d8);
        int b = 10;
        do
        {
            s->GetI32(p);
            p++;
        }
        while (--b);
    }
    for (int k = 0; k < AT(int,0x2d4); k++)
    {
        s->GetU32(&id);
        e.p = 0;
        e.k = id;
        FUN_005d9730(s, 0x26bb767e, &e.p, 0);
        {
            Node* head = AT(Node*,0x290);
            Node* node = (Node*)FUN_0090cf54(0x10);
            Pair* pp = &node->v;
            if (pp)
            {
                pp->k = e.k;
                pp->p = e.p;
            }
            Node* prev = head->prev;
            Node* c_587 = *(Node* *)&node->next;
            node->next = head;
            node->prev = prev;
            prev->next = node;
            head->prev = node;
        }
    }
    unsigned* pn = &AT(unsigned,0x2b0);
    s->GetU32(&AT(int,0x2b4));
    unsigned* c_85 = pn;
    s->GetU32(c_85);
    {
        zero = 0;
        {
            VecP* gv = (VecP*)&AT(char,0x294);
            gv->resize(*c_85, &zero);
            for (unsigned j = 0; j < AT(unsigned,0x2b0); j++)
            {
                FUN_005d9730(s, 0xa8c86142, &gv->b[j], 0);
            }
        }
    }
    unsigned* pc = &AT(unsigned,0x2c4);
    s->GetU32(pc);
    AT(int*,0x2bc) = (int*)FUN_005e55e0(*pc << 2);
    for (unsigned a0 = 0; a0 < *pc; a0++)
    {
        s->GetU32(&AT(int*,0x2bc)[a0]);
    }
    AT(int*,0x2c0) = (int*)FUN_005e55e0(*pc << 2);
    for (unsigned a1 = 0; a1 < *pc; a1++)
    {
        s->GetU32(&AT(int*,0x2c0)[a1]);
    }
    AT(int*,0x2cc) = (int*)FUN_005e55e0(*pc << 2);
    for (unsigned a2 = 0; a2 < *pc; a2++)
    {
        s->GetU32(&AT(int*,0x2cc)[a2]);
    }
    AT(int*,0x2c8) = (int*)FUN_005e55e0(*pc << 2);
    unsigned a3 = 0;
    if (a3 < *pc)
    {
        do
        {
            s->GetU32(&AT(int*,0x2c8)[a3]);
            a3++;
        }
        while (a3 < *pc);
    }
    s->GetU8(&AT(char,0x2d0));
    {
        char* pb = &AT(char,0x328);
        char* c_588 = pb;
        s->GetU8(c_588);
        s->GetI32(&AT(int,0x32c));
        s->GetU8(&AT(char,0x330));
        s->GetU8(&AT(char,0x331));
        *pb = 0;
    }
    unsigned last;
    s->GetU32(&last);
    AT(unsigned,0x344) = last;
    return 1;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 006F0880
// cleaner: volatile removed (automatic)
