//@@block 0046C600
void *FUN_0090cf54(unsigned);
unsigned FUN_0090cf63(void *);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct SN { W_prmw<char> color; SN *parent; SN *left; SN *right; int val; };
struct LSet { SN *hdr; long cnt; char cmp;
    SN **Find(SN **out, const int *k);
    void *Insert(void *out, const int *k);
    int Erase(SN *n);
};
struct TN { char color; TN *parent; TN *left; TN *right; char p10[8]; int prio; int key; char p20[0xf0]; W_prmw<unsigned> flags; };
struct IdxTree { void *hdr; W_prmw<int> cnt; void **Find(void **out, const int *k); };
struct DView { char p0[0x48]; TN *tree; char p4c[8]; IdxTree idx; void Sort(int k); };
template<class T> __forceinline T *Inc797(T *n) {
    if (n->right) {
        n = n->right;
        while (n->left) n = n->left;
    } else {
        T *y = n->parent;
        while (n == y->right) { n = y; y = y->parent; }
        if (n->right != y) n = y;
    }
    return n;
}
#pragma code_seg(".text$0046C600")
void DView::Sort(int k)
{
    SN *h;
    SN *c;
    {
        SN *l;
        {
            LSet s;
            int *pp;
            SN *c_208;
            SN *c_229;
            TN *c_460;
            if ((*(const int * *)&k) == 0)
            {
                s.hdr = 0;
                s.hdr = (SN *)FUN_0090cf54(0x14);
                s.cnt = 0;
                SN * c_691 = *(SN * volatile*)&s.hdr;
                c_691->color = 0;
                s.hdr->parent = 0;
                c_229 = s.hdr;
                c_208 = *(SN * volatile*)&s.hdr;
                SN * *ps_left = &c_208->left;
                *ps_left = c_208;
                c_208->right = c_208;
                TN *end;
                end = tree;
                {
                    TN *it;
                    it = end->left;
                    SN * c_349 = h;
                    h = c_208;
                    if (it != end)
                    {
                        do
                        {
                            int *pk = &it->key;
                            if (0 != *pk)
                            {
                                SN *r;
                                bool pr[8];
                                SN * c_283 = r;
                                SN ** a_137 = &r;
                                if (*s.Find(a_137, pk) == h)
                                {
                                    s.Insert(pr, pk);
                                    h = c_208;
                                }
                            }
                            it = Inc797(it);
                        }
                        while (it != end);
                    }
                }
                SN *n = h->left;
                if (n != h)
                {
                    do
                    {
                        int a_690 = ((n->val));
                        Sort(a_690);
                        n = Inc797(n);
                    }
                    while (n != h);
                    h = c_208;
                }
                if (s.cnt != 0)
                {
                    SN * *ps_parent = &c_208->parent;
                    *ps_parent = 0;
                    {
                        SN * c_254 = *(SN * volatile*)&h->parent;
                        c = c_254;
                        if (c)
                        {
                            do
                            {
                                {
                                    SN * c_28 = *(SN * volatile*)&c->right;
                                    s.Erase(c_28);
                                }
                                l = c->left;
                                FUN_0090cf63(c);
                                c = l;
                            }
                            while (c);
                            h = c_208;
                        }
                    }
                    SN * c_24 = h->left;
                    SN * *ps_left = &h->left;
                    *ps_left = h;
                    {
                        SN * c_352;
                        (c_352) = c_208;
                        c_352 = c_208->right;
                    }
                    SN * c_638 = h;
                    h = c_208;
                    s.cnt = 0;
                }
                if (h)
                {
                    FUN_0090cf63(h);
                }
            }
            else
            {
                int best = 0;
                {
                    TN *end = tree;
                    TN *first;
                    first = end->left;
                    c_460 = first;
                    TN * c_152 = c_460;
                    TN * c_132 = *(TN * volatile*)&first;
                    {
                        TN *it = c_132;
                        if (end != it)
                        {
                            do
                            {
                                if (!(k != it->key || it->flags & 0x10))
                                {
                                    pp = &it->prio;
                                    IdxTree *t = &idx;
                                    {
                                        IdxTree * c_576 = t;
                                        void *r;
                                        if ((*c_576->Find(&r, pp) == c_576->hdr) && (*pp > best))
                                        {
                                            best = *pp;
                                        }
                                    }
                                }
                                it = Inc797(it);
                            }
                            while (it != end);
                        }
                        it = c_132;
                        if (it != end)
                        {
                            do
                            {
                                if (it->key == k)
                                {
                                    k = (int)(it->flags);
                                    if (it->prio == best)
                                    {
                                        k |= 0x800;
                                    }
                                    else
                                    {
                                        k &= ~0x800u;
                                    }
                                    it->flags = k;
                                }
                                it = Inc797(it);
                            }
                            while (it != end);
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
