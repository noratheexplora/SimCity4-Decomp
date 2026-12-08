//@@block 00635290
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Elem { int id; unsigned char orient; char pad[3]; unsigned cell; };
struct ElemVec { Elem* first; Elem* last; };
struct Entry { int id; unsigned char rot; unsigned char pos; short pad; };
struct HNode { HNode* next; unsigned key; Entry* first; Entry* last; };
struct HTab { int pad; HNode** b; HNode** e; };
struct HIter { HNode* n; HTab* t; };
struct HRange { HIter a; HIter b; };
struct HMap { void FUN_006339b0(HRange*, Elem*); };
struct ICc { V16 V4 V1 V1 V1 virtual int id(); V1 V1 virtual unsigned char rot(); };
struct NCell { char p0[0xc]; ICc* occ; char p1[0xa8]; int idx; };
struct Cache { char x[0x68]; NCell* FUN_00647a20(unsigned); };
struct InsRet { void* a; void* b; char c; };
struct HSet { char pad[0x10]; int count; void FUN_004f0940(int); void FUN_00624dd0(InsRet*, unsigned*); };
struct Tool {
	char p0[0x1c]; Cache cache; HSet set; char p1[0x1a8]; unsigned w; unsigned h;
	bool F(ElemVec* v);
};
extern HMap DAT_00b466dc;
extern int DAT_00b466ec;
extern "C" void FUN_00620d80(unsigned, char*, char*);
#pragma code_seg(".text$00635290")
bool Tool::F(ElemVec* v)
{
    if (!DAT_00b466ec)
    {
        return 1;
    }
    char changed = 0;
    Elem* cur = v->first;
    if (cur != v->last)
    {
        Elem* next = cur + 1;
        do
        {
            HRange r;
            DAT_00b466dc.FUN_006339b0(&r, cur);
            if (r.b.n != r.a.n)
            {
                unsigned x = cur->cell & 0xffff;
                int z = cur->cell >> 16;
                unsigned char o = cur->orient;
                do
                {
                    Entry* e = r.a.n->last;
                    Entry* p = r.a.n->first;
                    if (e == p)
                    {
                        goto keep;
                    }
                    char f1 = o & 1;
                    char f2 = o & 2;
                    char f3;
                    f3 = o & 0x80;
                    do
                    {
                        char dx, dz;
                        FUN_00620d80(p->pos, &dx, &dz);
                        if (f1)
                        {
                            char t = -dz;
                            dz = dx;
                            dx = t;
                        }
                        if (f2)
                        {
                            dx = -dx;
                            dz = -dz;
                        }
                        if (f3)
                        {
                            dx = -dx;
                        }
                        unsigned nx = (int)dx + x;
                        unsigned nz = (int)dz + z;
                        if (nx >= w)
                        {
                            goto bad;
                        }
                        if (nz >= h)
                        {
                            goto bad;
                        }
                        NCell* c = cache.FUN_00647a20(((nz << 16) + nx));
                        if (!c)
                        {
                            goto bad;
                        }
                        int id = 0;
                        int rot = 0;
                        if (c->idx >= 0)
                        {
                            id = (&v->first[c->idx])->id;
                            unsigned char c_247 = rot;
                            rot = (&v->first[c->idx])->orient;
                        }
                        else
                        {
                            if (c->occ)
                            {
                                id = c->occ->id();
                                rot = c->occ->rot();
                            }
                        }
                        int m;
                        unsigned char c_50 = o;
                        int om = c_50;
                        if ((char)(om ^ rot) < 0)
                        {
                            m = rot + om;
                        }
                        else
                        {
                            m = rot - om + 8;
                        }
                        m &= 0x83;
                        if (p->id != id)
                        {
                            goto bad;
                        }
                        if (m != (int)p->rot)
                        {
                            goto bad;
                        }
                        ++p;
                    }
                    while (p != e);
                    goto keep;
                    bad:
                    {
                        HNode* n = r.a.n->next;
                        if (n)
                        {
                            r.a.n = n;
                        }
                        else
                        {
                            HTab* t = r.a.t;
                            HNode** c_620 = t->e;
                            unsigned bk = r.a.n->key % (unsigned)(c_620 - t->b);
                            HNode* f = 0;
                            do
                            {
                                ++bk;
                                if (bk >= (((HTab volatile*)t)->e - ((HTab volatile*)t)->b))
                                {
                                    break;
                                }
                                f = t->b[bk];
                            }
                            while (!f);
                            r.a.n = f;
                        }
                    }
                }
                while (r.b.n != r.a.n);
                {
                    HSet* s = &set;
                    s->FUN_004f0940(s->count + 1);
                    {
                        InsRet ret;
                        s->FUN_00624dd0(&ret, &cur->cell);
                    }
                    Elem* en = v->last;
                    Elem* s2 = next;
                    if (s2 != en)
                    {
                        do
                        {
                            NCell* c = cache.FUN_00647a20(s2->cell);
                            if (c)
                            {
                                c->idx--;
                            }
                            ++s2;
                        }
                        while (s2 != en);
                    }
                    Elem* l = v->last;
                    if (next != v->last)
                    {
                        Elem* d = cur;
                        int n = l - next;
                        if (n > 0)
                        {
                            do
                            {
                                --n;
                                Elem* s3 = d + 1;
                                Elem* volatile sr = s3;
                                Elem* c_459 = sr;
                                *(int*)&d->id = *(int*)&sr->id;
                                Elem* c_55 = d;
                                *((int*)c_55 + 1) = *((int*)c_459 + 1);
                                d->cell = c_459->cell;
                                d = s3;
                            }
                            while (n);
                        }
                    }
                    changed = 1;
                    *(&v->last) = v->last - 1;
                }
                continue;
            }
            keep:
            cur++;
            next++;
        }
        while (cur != v->last);
    }
    return changed == 0;
}
#pragma code_seg()
