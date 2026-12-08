// frm1 NM 0070D130: frame before/after/orig 0x28/0x20/0x18; diff 16 -> 12; rules junk_all+scope_zero
//@@block 0070D130
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint; typedef unsigned short ushort;
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
struct IMap { V16 V4 V1 V1 virtual ushort g22(int, int); };
struct IMapS { V16 V4 V1 V1 virtual short g22(int, int); };
struct IOcc { V4 V4 V1 V1 virtual int g10(); V1 virtual float g12(); };
void FUN_0090cf63(void*);
struct ILot { V4 V1 V1 V1 virtual int type(); V1 virtual void g9(void*); V1 V1 V1 virtual IOcc* g13(); virtual IMap* g14(); virtual IMapS* g15();
    virtual IMap* g16(); V1 virtual IOcc* g18(); };
struct IMapZ { V1 V1 V1 V1 V1 V1 V1 virtual int g7(); };
struct ISim { V16 V16 V16 virtual ushort g48(); };
struct Date { int v; int FUN_009126f3(int); int _pad_prm[1]; };
struct Info { ILot* lot; int x; int z; unsigned unsigned char c; };
struct LNode { LNode* next; LNode* prev; int v; };
struct List { LNode* head; };
struct VecU { uint* b; uint* e; uint* c;
    void FUN_00423320(uint* pos, uint n, const uint* v);
    __forceinline void resize(uint n, const uint* v) {
        uint sz = e - b;
        if (sz > n) {
            uint* l = e;
            uint* f = b + n;
            if (l != e) { int d = (char*)e - (char*)l; f = (uint*)((char*)memmove(f, l, d) + d); }
            e = f;
        } else FUN_00423320(e, n - sz, v);
    } };
struct VV { VecU* b; VecU* e; VecU* c; void FUN_00462b20(uint, void*); };
struct TN { int a; TN* b; TN* left; TN* right; };
struct T1 { TN* h; int count; void FUN_00704990(TN*);
    __forceinline void clear() { if (count) { TN* r = h->b; while (r) { FUN_00704990(r->right); TN* nx = r->left; FUN_0090cf63(r); r = nx; }
        h->left = h; h->b = 0; h->right = h; count = 0; } } };
struct T2 { TN* h; int count; void FUN_007049d0(TN*);
    __forceinline void clear() { if (count) { TN* r = h->b; while (r) { FUN_007049d0(r->right); TN* nx = r->left; FUN_0090cf63(r); r = nx; }
        h->left = h; h->b = 0; h->right = h; count = 0; } } };
struct T3 { TN* h; int count; void FUN_00704a10(TN*);
    __forceinline void clear() { if (count) { TN* r = h->b; while (r) { FUN_00704a10(r->right); TN* nx = r->left; FUN_0090cf63(r); r = nx; }
        h->left = h; h->b = 0; h->right = h; count = 0; } } };
void* FUN_0090cf54(int);
void FUN_0090cf63(void*);
void FUN_00707370(void*);
void FUN_00707f20(uint*, uint*, int, int, void*);
void FUN_007062d0(uint*, uint*, void*);
void FUN_00704a90(uint*, uint*, int, void*);
void FUN_00704770();
extern ISim* DAT_00b43d68;
struct IDate { V4 V1 V1 V1 virtual int g7(); };
extern IDate* DAT_00b43d5c;
__forceinline void pushNode(List* li, int v) {
    LNode* head = li->head;
    LNode* n = (LNode*)FUN_0090cf54(0xc);
    int* pv = &n->v;
    if (pv) *pv = v;
    LNode* p = head->prev;
    n->prev = p;
    n->next = head;
    p->next = n;
    head->prev = n;
}
__forceinline void sortCand(uint* b, uint* e) {
    if (b != e) {
        int n = e - b;
        int lg = 0;
        for (int m = n; m != 1; m >>= 1) lg++;
        FUN_00707f20(b, e, 0, lg * 2, (void*)FUN_00704770);
        if (n > 16) {
            FUN_007062d0(b, b + 16, (void*)FUN_00704770);
            FUN_00704a90(b + 16, e, 0, (void*)FUN_00704770);
        } else FUN_007062d0(b, e, (void*)FUN_00704770);
    }
}
struct Dev {
    char p0[0x40]; float x40; char p44[0x80 - 0x44];
    ILot* x80; int x84, x88, x8c; char x90[0xb4 - 0x90];
    int xb4, xb8, xbc, xc0, xc4; char xc8; char d0[3]; T1 xcc; char pd4[4]; T2 xd8; char pe0[4];
    uint* xe4; uint* xe8; int xec; int xf0, xf4, xf8, xfc, x100; List* x104; unsigned char x108; char d1[3];
    T3 x10c; char p114[0x140 - 0x114];
    int x140; ILot* x144; int x148, x14c, x150, x154, x158, x15c, x160, x164, x168; char x16c[4]; VV x170;
    int FUN_0070d130(Info* info, List* out, char* res);
    void FUN_007075c0();
    void FUN_00707fb0();
    int FUN_0070a3d0();
    int FUN_00709650();
    int FUN_00708110();
    unsigned FUN_007097e0();
    int FUN_00708c00();
    void FUN_0070ad20();
    unsigned FUN_00705750();
    int FUN_0070b640(uint);
    int FUN_0070b440(uint);
    void FUN_0070cfa0();
};
struct X16 { void FUN_007075c0(); };
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0070D130")
int Dev::FUN_0070d130(Info* info, List* out, char* res)
{
    unsigned x = info->x;
    int z = info->z;
    ILot* lot = info->lot;
    {
        int type = lot->type();
        int t;
        int best;
        x80 = lot;
        x84 = x;
        x88 = z;
        x8c = info->c;
        lot->g9(x90);
        xb4 = lot->g14()->g22(x, z);
        xb8 = (int)lot->g18()->g12();
        if (xb8 < 1)
        {
            xb8 = 1;
        }
        xbc = (int)((float)xb8 * x40);
        xc0 = 0;
        xc4 = 0;
        xf0 = 0;
        x104 = out;
        x108 = 0;
        {
            Date date;
            int a_18 = DAT_00b43d5c->g7();
            date.FUN_009126f3(a_18);
            x140 = date.v;
        }
        x144 = lot;
        x148 = x;
        x14c = z;
        x150 = lot->g15()->g22(x, z);
        x158 = xb4;
        x154 = 0;
        x15c = lot->g16()->g22(x, z);
        x160 = ((IMapS*)lot->g13())->g22(x, z);
        x164 = xb8;
        x168 = DAT_00b43d68->g48();
        ((X16*)x16c)->FUN_007075c0();
        {
            void* tmp[3];
            tmp[1] = 0;
            x170.FUN_00462b20(0xd, tmp);
            tmp[0] = 0;
            tmp[2] = 0;
        }
        for (int i = 0; i < 13; i++)
        {
            {
                uint zero = 0;
                uint zero_s1;
                const uint* a_44 = (&zero_s1);
                x170.b[i].resize(0x1c, a_44);
            }
            for (int k = 0; k < 0x1c; k++)
            {
                *W_addr(x170.b[i].b[k]) = 0;
            }
        }
        char first = 1;
        unsigned n = lot->g13()->g10();
        int cnt;
        cnt = n * n + 1;
        {
            char stop = 0;
            do
            {
                xcc.clear();
                xd8.clear();
                void* a_251 = &xe4;
                FUN_00707370(a_251);
                xc8 = first == 0;
                xf8 = 0;
                xfc = -1;
                x100 = -1;
                xf4 = 0;
                x10c.clear();
                {
                    best = 0;
                    FUN_00707fb0();
                    int r = FUN_0070a3d0();
                    if (r > 0)
                    {
                        best = r;
                    }
                    if (0x1b == r)
                    {
                        pushNode(out, 0x1b);
                        FUN_0070ad20();
                        FUN_0070cfa0();
                        *res = x108;
                        return xc0;
                    }
                    if (FUN_00709650() == 0x1b)
                    {
                        r = FUN_00708110();
                        if (r > best)
                        {
                            best = r;
                        }
                        r = FUN_007097e0();
                        if (r > best)
                        {
                            best = r;
                        }
                        if (type != 5)
                        {
                            r = FUN_00708c00();
                            if (r > best)
                            {
                                best = r;
                            }
                        }
                        if (xe4 == xe8)
                        {
                            if (0x1b == best)
                            {
                                best = 3;
                            }
                            pushNode(out, best);
                            x170.b[0].b[best]++;
                            FUN_0070ad20();
                        }
                        else
                        {
                            FUN_00705750();
                            xe4 = xe4;
                            sortCand(xe4, xe8);
                            for (uint* p = xe4; p != xe8; p++)
                            {
                                uint c = *p;
                                int rr;
                                if (x80->type() == 5)
                                {
                                    rr = FUN_0070b640(c);
                                }
                                else
                                {
                                    rr = FUN_0070b440(c);
                                }
                                best = rr;
                                if (0x14 == rr)
                                {
                                    stop = xc8;
                                    break;
                                }
                                pushNode(out, rr);
                                FUN_0070ad20();
                                if (xc0 >= xb8)
                                {
                                    goto setstop;
                                }
                                if (0x1b == rr)
                                {
                                    t = x80->type();
                                    if (t >= 5 && t <= 8)
                                    {
                                        setstop:
                                        stop = 1;
                                        break;
                                    }
                                    else
                                    {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    if (first == 0)
                    {
                        if (best != 0x1b)
                        {
                            stop = 1;
                        }
                    }
                }
                first = 0;
            }
            while (--cnt >= 0 && !stop);
        }
    }
    FUN_0070cfa0();
    *res = x108;
    return xc0;
}
#pragma code_seg()
