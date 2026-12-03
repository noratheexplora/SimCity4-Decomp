//@@block 0040E090
// d26 draft batch: ref-keyed map (0x40E000-0x40F080)
typedef unsigned int uint32_t;
void *__cdecl RZAlloc_90CF54(unsigned int n);   // 0x90CF54
void __cdecl RZFree_90CF63(void *p);            // 0x90CF63
extern "C" void *memmove(void *, const void *, unsigned int);

struct d26Key { virtual void f0(); virtual void AddRef(); virtual void Release(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual int Id(); };
struct d26KNode {
    char color;
    d26KNode *parent, *left, *right;
    d26Key *key;
    int val;
};
struct d26KHdr { d26KNode *head; int count; };
struct d26KElem { d26Key *p; int a, b, c; };
struct d26KRes { d26KNode *node; char ins; };

char __cdecl d26Less_40D990(d26Key **a, d26Key **b);       // 0x40D990
void __cdecl d26Rebal_40D5E0(d26KNode *n, d26KNode **root);  // 0x40D5E0
void __cdecl d26Erase_40DAB0(d26KNode *n);                  // 0x40DAB0
void __cdecl d26Dec_6809E0();                                // 0x6809E0
void __cdecl d26Erase_40E050(d26KNode *n);                  // 0x40E050
void __cdecl d26Ins_7478F0();                                // 0x7478F0

struct d26Cmp { char Less(d26Key **a, d26Key **b); };
struct d26KMap {
    d26KHdr *h;
    int count;
    d26Cmp cmp;
    d26KNode *Lower_40E000(d26Key **k);
    void Insert_40E090(d26KNode **out, int x, d26KNode *y, d26Key **v, int dummy);
    void Dtor_40E960();
    short Dtor_40ECE0();
    d26KMap *Find_40F080(d26KMap *res, int *k);
};
struct d26KVec { int a; char *e; void *Erase_40E490(void *dst, void *src); };

#pragma code_seg(".text$0040E090")
void d26KMap::Insert_40E090(d26KNode **out, int x, d26KNode *y, d26Key **v, int dummy)
{
    d26KNode *nn;
    if (y != (d26KNode *)h)
    {
        if (dummy != 0 || (x == 0 && !cmp.Less(v, &y->key)))
        {
            nn = (d26KNode *)RZAlloc_90CF54(0x18);
            d26Key **kp = &nn->key;
            if (kp != 0)
            {
                d26Key *p = *v;
                *kp = p;
                if (p)
                {
                    p->AddRef();
                }
                ((int *)kp)[1] = ((int *)v)[1];
            }
            y->right = nn;
            d26KNode *hh = (d26KNode *)h;
            if (y == hh->right)
            {
                hh->right = nn;
            }
            goto fin;
        }
    }
    nn = (d26KNode *)RZAlloc_90CF54(0x18);
    {
        d26Key **kp = &nn->key;
        if (kp != 0)
        {
            d26Key *p = *v;
            *kp = p;
            if (p)
            {
                p->AddRef();
            }
            ((int *)kp)[1] = ((int *)v)[1];
        }
    }
    y->left = nn;
    if (y == (d26KNode *)h)
    {
        ((d26KNode *)h)->parent = nn;
        ((d26KNode *)h)->right = nn;
    }
    else
    {
        if (y == ((d26KNode *)h)->left)
        {
            ((d26KNode *)h)->left = nn;
        }
    }
    fin:
    nn->left = 0;
    nn->right = 0;
    nn->parent = y;
    d26KHdr * c_70 = *(d26KHdr * volatile*)&h;
    d26Rebal_40D5E0(nn, &((d26KNode *)c_70)->parent);
    count++;
    *out = nn;
}
#pragma code_seg()
