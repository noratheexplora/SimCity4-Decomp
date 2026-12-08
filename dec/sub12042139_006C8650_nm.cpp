extern char VT_a81174[], VT_a80784[], VT_ab1b98[], VT_ab1b88[], VT_ab1b70[];
void* __cdecl F90cf54(unsigned int n);
struct DIt { int* cur; int* first; int* last; int** node; __forceinline void Init() { cur = 0; first = 0; last = 0; node = 0; } };
struct Deq {
    DIt start; DIt finish; int** map; unsigned mapSize;
    __forceinline void Init() { start.Init(); finish.Init(); map = 0; mapSize = 0; InitMap(0); }
    void InitMap(unsigned);
};
struct Z4 { int a, b, c, d; void Init(); };
struct E5 { int a, b, c, d, e; __forceinline E5* Init() { int z = 0; a = z; b = z; c = z; d = z; e = z; return this; } };
struct RbNode { char color; RbNode* parent; RbNode* left; RbNode* right; int v[3]; };
struct RbTree {
    RbNode* header; unsigned count;
    __forceinline void Init() {
        header = 0;
        header = (RbNode*)F90cf54(sizeof(RbNode));
        count = 0;
        header->color = 0;
        header->parent = 0;
        header->left = header;
        header->right = header;
    }
};
struct VB { char* vt; __forceinline void Set(char* v) { vt = v; } };
struct LD {
    VB b0; VB b4; VB b8;
    char m0c; int m10[19]; char m5c[4]; int m60;
    Deq q; DIt it; int m9c; int ma0; int ma4; char ma8; E5 e;
    short mc0; float mc4, mc8, mcc, md0, md4; int md8, mdc; char me0, me1; int me4, me8;
    Z4 z; RbTree tree;
    LD* F();
};
#pragma code_seg(".text$006C8650")
LD* LD::F()
{
    b4.Set(VT_a81174);
    b8.Set(VT_a80784);
    b0.vt = VT_ab1b98;
    b4.vt = VT_ab1b88;
    b8.vt = VT_ab1b70;
    m0c = 0;
    m10[0] = 0;
    m10[1] = 0;
    m10[2] = 0;
    m10[3] = 0;
    m10[4] = 0;
    m10[5] = 0;
    m10[6] = 0;
    m10[7] = 0;
    m10[8] = 0;
    m10[9] = 0;
    m10[10] = 0;
    m10[11] = 0;
    m10[12] = 0;
    m10[13] = 0;
    m10[14] = 0;
    m10[15] = 0;
    m10[16] = 0;
    m10[17] = 0;
    m10[18] = 0;
    m5c[0] = 0; m5c[1] = 1; m5c[2] = 1; m5c[3] = 0;
    m60 = 0;
    q.start.Init();
    Deq* pq = &q;
    pq->finish.Init(); pq->map = 0; pq->mapSize = 0; pq->InitMap(0);
    it = q.start;
    m9c = 0; ma0 = 8; ma4 = 200; ma8 = 0;
    E5* pe = e.Init();
    mc0 = 0x5a; mc4 = 0.6f; mc8 = 0.4f; mcc = 0.2f; md0 = 1.0f; md4 = 1.0f;
    md8 = (int)0x890b7312; mdc = (int)0x890b7312;
    me0 = 1; me1 = 1; me4 = 0; me8 = 0;
    z.Init();
    tree.Init();
    pe->a = 3;
    e.b = 0;
    e.e = 0;
    return this;
}
#pragma code_seg()
// submitted: draft6-b; model claude-opus-5-5
// improves: 006C8650
