//@@block 005FBA20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define P(a,b) char VP(pad,__COUNTER__)[(b)-(a)];
void FUN_0090cf63(void*);
void* FUN_0090cf54(unsigned);
extern "C" int FUN_009ef536(const char*, const char*, ...);
unsigned FUN_0090fcef(char*);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Key { int m0; unsigned m4; };
struct KeyList { V1 V1 virtual void Release(); V4 V1 V1 virtual int Count(); virtual Key* Get(int); };
struct Fac { V16 V1 V1 virtual void f18(KeyList**, unsigned); };
struct Svc { V4 V1 virtual void f5(unsigned, unsigned, void*); };
struct ServPtr { Fac* p; void FUN_004495c0(); };
Svc* FUN_008793ec();
struct Lua { V16 V4 V4 V4 V1 V1 V1 virtual void f31(double); V4 V4 V4 V1 virtual void f45(const char*); };
struct Res { V1 V1 virtual void Release(); V1 virtual char* Data(); virtual int Size(); };
struct ResMgr { V1 V1 V1 virtual char f3(Key*, unsigned, Res**, int, int); };
extern ResMgr* DAT_00b43ca8;
extern int DAT_00b43c90;
extern char DAT_00a80bf0[];
extern char DAT_00a80810;
struct TNode { char color; TNode* parent; TNode* left; TNode* right; int key; int val; };
TNode* FUN_0040daf0(TNode*, TNode**, TNode**, TNode**);
int FUN_005fb7b0(Lua*, Key*, char*);
struct IPair { int a; int b; };
struct Tree {
    TNode* hdr; int count;
    void FUN_006c0030(TNode**, unsigned*);
    void FUN_00412040(IPair*, IPair*);
    void FUN_0040d9d0(TNode*); int _pad_prm[1]; };
struct Str { void* vt; char* p; W_prmw<int> a; int b; int c; Str* FUN_00578390(); Str* FUN_00408480(const char*); };
struct CmdLine {
    char d[0x30];
    CmdLine* FUN_00914e14(char*);
    char FUN_009143cb(Str*, Str*, int);
    void FUN_00419490(); char _dbs_prm[4]; };
#pragma code_seg(".text$005FBA20")
int FUN_005fba20(Lua* L, unsigned group, int first)
{
    int *mp;
    int result;
    ServPtr sp;
    Res* res;
    Tree tree;
    KeyList* list;
    char saved;
    int fail;
    int cnt;
    int lim;
    IPair out;
    TNode* found;
    int len;
    IPair pr;
    Str tmp;
    CmdLine cmd;
    char buf[516];
    int i = 0;
    sp.p = 0;
    Svc* svc = FUN_008793ec();
    if (svc)
    {
        svc->f5(0x56b906e, 0x656b8efc, &sp.p);
    }
    Fac* fac = sp.p;
    sp.FUN_004495c0();
    L->f31((double)group);
    L->f45("current_resource_group_id_ca636e36");
    fail = 0;
    list = 0;
    fac->f18(&list, 0xca63e2a3);
    tree.hdr = 0;
    tree.hdr = (TNode*)FUN_0090cf54(0x18);
    tree.count = 0;
    tree.hdr->color = 0;
    tree.hdr->parent = 0;
    tree.hdr->left = tree.hdr;
    tree.hdr->right = tree.hdr;
    cnt = list->Count();
    if (cnt > 0)
    {
        Str s;
        do
        {
            Key* key = list->Get(i);
            if (key->m4 == group)
            {
                res = 0;
                if (DAT_00b43ca8->f3(key, 0xca63d8e9, &res, 0, 0))
                {
                    char* d = res->Data();
                    len = res->Size();
                    if (len > DAT_00b43c90 + 10 && d[0] == '-' && d[1] == '-' && d[2] == '#')
                    {
                        mp = &len;
                        lim = 0x200;
                        if (len >= 0x200)
                        {
                            mp = &lim;
                        }
                        int n = *mp - 1;
                        saved = d[n];
                        if (FUN_009ef536(d, "--#%[^#]s", buf) == 1)
                        {
                            cmd.FUN_00914e14(buf);
                            s.FUN_00578390();
                            char* tp = tmp.p;
                            tmp.vt = &DAT_00a80810;
                            if (tp)
                            {
                                FUN_0090cf63(tp);
                            }
                            Str* a_388 = tmp.FUN_00408480("package");
                            if ((cmd.FUN_009143cb(a_388, &s, 1)))
                            {
                                unsigned id = FUN_0090fcef(s.p);
                                if (id)
                                {
                                    tree.FUN_006c0030(&found, (unsigned*)&out);
                                    found = *(TNode* volatile*)&found;
                                    if (found == tree.hdr)
                                    {
                                        pr.a = id;
                                        pr.b = i;
                                        tree.FUN_00412040(&out, &pr);
                                    }
                                }
                                *(unsigned*)&out = id;
                            }
                            char* sp2 = s.p;
                            if (sp2)
                            {
                                FUN_0090cf63(sp2);
                            }
                            s.vt = &DAT_00a80810;
                            cmd.FUN_00419490();
                        }
                        d[n] = saved;
                        d[n] = 0;
                    }
                }
                if (res)
                {
                    res->Release();
                }
            }
            i++;
        }
        while (i < cnt);
    }
    {
        result = tree.count;
        TNode* h = tree.hdr;
        if (first)
        {
            TNode* n = h->parent;
            TNode* b = h;
            if (n)
            {
                do
                {
                    if (n->key >= first)
                    {
                        b = n;
                        n = n->left;
                    }
                    else
                    {
                        n = n->right;
                    }
                }
                while (n);
                if (b != h && first >= b->key)
                {
                    Key* a_50 = list->Get(b->val);
                    if (FUN_005fb7b0(L, a_50, DAT_00a80bf0) == 0)
                    {
                        TNode* hh = tree.hdr;
                        fail = 1;
                        TNode** a_137 = &hh->left;
                        TNode* x = FUN_0040daf0(b, &hh->parent, a_137, &hh->right);
                        if (x)
                        {
                            FUN_0090cf63(x);
                        }
                        tree.count--;
                    }
                    h = tree.hdr;
                }
            }
        }
        TNode* it = h->left;
        if (it != h)
        {
            do
            {
                Key* a_75 = list->Get(it->val);
                if (FUN_005fb7b0(L, a_75, DAT_00a80bf0) == 0)
                {
                    fail++;
                }
                TNode* n = it;
                TNode* x = it->right;
                if (x)
                {
                    n = x;
                    x = n->left;
                    if (!(!x))
                    {
                        do
                        {
                            n = x;
                            x = n->left;
                        }
                        while (x);
                    }
                }
                else
                {
                    x = it->parent;
                    if (it == x->right)
                    {
                        do
                        {
                            TNode* c_272 = x;
                            n = c_272;
                            x = x->parent;
                        }
                        while (n == x->right);
                    }
                    if (n->right != x)
                    {
                        n = x;
                    }
                }
                h = tree.hdr;
                it = n;
            }
            while (it != h);
        }
        result -= fail;
        if (tree.count)
        {
            TNode* p = h->parent;
            if (p)
            {
                do
                {
                    tree.FUN_0040d9d0(p->right);
                    TNode* nx = p->left;
                    FUN_0090cf63(p);
                    p = nx;
                }
                while (p);
                h = tree.hdr;
            }
            tree.hdr->parent = 0;
            h->left = h;
            TNode* c_10 = tree.hdr;
            c_10->right = c_10;
            h = c_10;
            tree.count = 0;
        }
        if (h)
        {
            FUN_0090cf63(h);
        }
        if (list)
        {
            list->Release();
        }
        return result;
    }
}
#pragma code_seg()
