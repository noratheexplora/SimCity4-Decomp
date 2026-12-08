#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Geo { V4 V4 V1 V1 V1 virtual void f11(int*); };
struct Occ {
    V1 virtual void AddRef(); virtual void Release();
    V16 V16 V4 V4 V4 V1 virtual Geo* f48();
};
struct Reg { V1 V1 V1 virtual char f3(Geo*); };
struct P8 { int a, b; P8() {} P8(int x, int y) : a(x), b(y) {} };
#pragma pack(push,4)
struct Node {
    Occ* occ;
    int a[6];
    void** list;
    int b[3];
    unsigned short w[4];
    P8 p[4];
    Node* next;
};
#pragma pack(pop)
struct PoolI { int a, b; Node* freeList; int count; };
struct Pool {
    int a; PoolI* in;
    Node* FUN_0090cf9a();
    __forceinline Node* get() {
        Node* n = in->freeList;
        if (n == 0) n = FUN_0090cf9a();
        in->freeList = *(Node**)n;
        in->count++;
        return n;
    }
};
extern Pool DAT_00b09588;
void* __cdecl FUN_0090cf54(unsigned);
struct Grid {
    char p0[0x18];
    Node** cells;
    char p1[8];
    unsigned char shift; char pad_[3];
    char p2[0xa4c - 0x28];
    Reg* reg;
    void FUN_004b34a0(Occ*,int*);
    void FUN_004b4300(Occ*);
    void FUN_004b44f0(Occ*);
    char Add(Occ*,char);
};

#pragma code_seg(".text$004B4710")
char Grid::Add(Occ* occ, char a2)
{
    if (occ != 0)
    {
        int r[4];
        int x, z;
        occ->AddRef();
        occ->f48()->f11(r);
        for (x = r[0]; x <= r[2]; x++)
        {
            for (z = r[1]; z <= r[3]; z++)
            {
                Node* n = DAT_00b09588.get();
                n->a[0] = 0; n->a[1] = 0; n->a[2] = 0;
                n->a[3] = 0; n->a[4] = 0; n->a[5] = 0;
                n->list = 0;
                void** s = (void**)FUN_0090cf54(0xc);
                s[0] = s;
                s[1] = s;
                n->list = s;
                n->occ = occ;
                occ->AddRef();
                n->next = 0;
                n->b[0] = 0; n->b[1] = 0; n->b[2] = 0;
                unsigned short* pw = n->w;
                P8* pp = n->p;
                int c = 4;
                do { *pw = 0; *pp = P8(0, 0); pw++; pp++; } while (--c);
                Node** g = &cells[(z << shift) + x];
                n->next = *g;
                *g = n;
            }
        }
        if (a2)
            FUN_004b34a0(occ, r);
        if (reg->f3(occ->f48()))
        {
            FUN_004b4300(occ);
            FUN_004b44f0(occ);
        }
        occ->Release();
    }
    return 1;
}
#pragma code_seg()
// submitted: wave17-b; model claude-opus-5-5
// improves: 004B4710
