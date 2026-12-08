//@@block 00774070
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V1 V1 V4
#define V64 V16 V16 V16 V1 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Item { V1 virtual void s1(); virtual void s2(); V4 virtual int s7(); V4 V1 V1 V1 virtual char s15(int); };
struct Win { V4 V1 virtual void s5(int); virtual void s6(unsigned); virtual void s7(); };
struct Node { Node* next; W_prmw<long> pad; Item* val; };
struct Ref {
    Item* p;
    __forceinline Ref& operator=(const Ref& o)
    {
        if (&o != this)
        {
            Item* old = p;
            Item* n = o.p;
            if (n != old)
            {
                if (n)
                    n->s1();
                p = n;
                if (old)
                    old->s2();
            }
        }
        return *this;
    }
};
struct VR { Item*  p; };
__forceinline Item* I(Item* x) { return x; }
void* FUN_0090cf54(int);
bool FUN_0090cf63(void*);
struct Proc {
    char p0[0x3c];
    Win* m3c;
    Node* m40;
    char p44[8];
    Ref m4c[3];
    char p58[0x74-0x58];
    W_prmw<int> m74;
    W_prmw<unsigned> m78;
    W_prmw<int> m7c;
    int FUN_00773980(Item*);
    void FUN_00774070();
};
#pragma code_seg(".text$00774070")
void Proc::FUN_00774070()
{
    char *buf0;
    VR b;
    VR a;
    {
        Item *it;
        unsigned last;
        {
            Ref *c_375;
            Ref *pp;
            {
                Ref dummy;
                buf0 = (char*)FUN_0090cf54(8);
                bool found;
                buf0[0] = 0;
                {
                    Item *c_27;
                    Item *c_166;
                    {
                        {
                            {
                                Ref* dq;
                                {
                                    int di;
                                    bool flagA;
                                    flagA = 0;
                                    a.p = 0;
                                    {
                                        unsigned cnt;
                                        b.p = 0;
                                        last = 0;
                                        {
                                            unsigned minv = 0;
                                            m74 = 0;
                                            m78 = 0;
                                            Win *& pm_m3c = m3c;
                                            if (pm_m3c)
                                            {
                                                {
                                                    pm_m3c->s7();
                                                    pm_m3c->s6(0x14416265);
                                                    pp = m4c;
                                                    cnt = 3;
                                                    do
                                                    {
                                                        {
                                                            Item* e = pp->p;
                                                            if (e)
                                                            {
                                                                {
                                                                    Ref * c_1297 = pp;
                                                                    if ((void*)c_1297 != (void*)&a && a.p != e)
                                                                    {
                                                                        Item* old = a.p;
                                                                        e->s1();
                                                                        a.p = e;
                                                                        if (old)
                                                                        {
                                                                            old->s2();
                                                                        }
                                                                    }
                                                                }
                                                                last = a.p->s7();
                                                                m74++;
                                                            }
                                                        }
                                                        Ref * c_686 = pp;
                                                        pp++;
                                                    }
                                                    while (0 != --cnt);
                                                    {
                                                        Node* n;
                                                        {
                                                            Node* list = m40;
                                                            {
                                                                Node* c_106 = *(Node* *)&list;
                                                                if (c_106->next == c_106)
                                                                {
                                                                    goto L4255;
                                                                }
                                                            }
                                                            {
                                                                Node* c_229 = (list->next);
                                                                n = c_229;
                                                            }
                                                            Node* c_1232 = list;
                                                            Node* c_1208 = c_1232;
                                                            if (n != c_1208)
                                                            {
                                                                do
                                                                {
                                                                    it = n->val;
                                                                    if (!(!it))
                                                                    {
                                                                        Item* c_1004 = it;
                                                                        Item* c_941 = c_1004;
                                                                        I(c_941)->s1();
                                                                    }
                                                                    {
                                                                        Item* c_180 = it;
                                                                        if ((I(c_180)->s15(2)))
                                                                        {
                                                                            if ((I(c_180)->s7() > 0x3b))
                                                                            {
                                                                                minv = 0x3b;
                                                                                Item* c_1266 = it;
                                                                                Item* c_1173 = c_1266;
                                                                                if (c_1173 != 0)
                                                                                {
                                                                                    I(c_1173)->s2();
                                                                                }
                                                                                if (last < 0x3b)
                                                                                {
                                                                                    goto third;
                                                                                }
                                                                                else
                                                                                {
                                                                                    break;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    I(it)->s2();
                                                                    n = n->next;
                                                                }
                                                                while (n != c_1208);
                                                            }
                                                            {
                                                                {
                                                                    Node* c_548 = c_1208;
                                                                    {
                                                                        Node* c_796 = m40;
                                                                        list = c_796;
                                                                    }
                                                                }
                                                                {
                                                                    n = (list->next);
                                                                }
                                                                {
                                                                    found = 0;
                                                                    if (!(n == list))
                                                                    {
                                                                        Node* c_877 = list;
                                                                        do
                                                                        {
                                                                            {
                                                                                it = (n->val);
                                                                            }
                                                                            if (it)
                                                                            {
                                                                                I(it)->s1();
                                                                            }
                                                                            if (!(!found))
                                                                            {
                                                                                Item* c_977 = it;
                                                                                Item* c_74 = c_977;
                                                                                if (((I(c_74)->s15(2))) && (((unsigned)I(c_74)->s7() >= minv)))
                                                                                {
                                                                                    {
                                                                                        int c = m74;
                                                                                        if (!(c != 0))
                                                                                        {
                                                                                            goto L42E2;
                                                                                        }
                                                                                        if (c_74 != m4c[c - 1].p)
                                                                                        {
                                                                                            goto L4329;
                                                                                        }
                                                                                    }
                                                                                    flagA = 1;
                                                                                }
                                                                            }
                                                                            else
                                                                            {
                                                                                Item* c_896 = a.p;
                                                                                if (it == c_896)
                                                                                {
                                                                                    found = 1;
                                                                                }
                                                                            }
                                                                            if (it)
                                                                            {
                                                                                I(it)->s2();
                                                                            }
                                                                            n = (n->next);
                                                                        }
                                                                        while (n != c_877);
                                                                    }
                                                                }
                                                            }
                                                            third:
                                                            list = m40;
                                                            n = list->next;
                                                            if (!(n == list))
                                                            {
                                                                do
                                                                {
                                                                    {
                                                                        Item* c_987 = n->val;
                                                                        it = c_987;
                                                                    }
                                                                    if (!(!it))
                                                                    {
                                                                        I(it)->s1();
                                                                    }
                                                                    Item* c_1277 = it;
                                                                    if (I(c_1277)->s15(2))
                                                                    {
                                                                        if ((unsigned)I(it)->s7() >= minv)
                                                                        {
                                                                            {
                                                                                long c = m74;
                                                                                if (c == 0)
                                                                                {
                                                                                    goto L4329;
                                                                                }
                                                                                Item* c_895 = it;
                                                                                if (c_895 != m4c[c - 1].p)
                                                                                {
                                                                                    goto L4329;
                                                                                }
                                                                            }
                                                                            flagA = 1;
                                                                        }
                                                                    }
                                                                    I(it)->s2();
                                                                    n = n->next;
                                                                }
                                                                while (n != list);
                                                            }
                                                            L4255:
                                                            if (m4c[1].p || flagA == 0)
                                                            {
                                                                Ref* q = m4c;
                                                                {
                                                                    int c2 = 2;
                                                                    do
                                                                    {
                                                                        {
                                                                            Ref* nx = q + 1;
                                                                            Ref* c_870 = c_375;
                                                                            c_375 = q;
                                                                            *q = *nx;
                                                                            q = nx;
                                                                        }
                                                                        m78 = 1;
                                                                    }
                                                                    while (--c2);
                                                                }
                                                            }
                                                            {
                                                                Item* c_292 = m4c[2].p;
                                                                if (c_292)
                                                                {
                                                                    m4c[2].p = 0;
                                                                    c_292->s2();
                                                                }
                                                            }
                                                            L42C7:
                                                            dq = m4c;
                                                            di = 3;
                                                            do
                                                            {
                                                                if (dq->p)
                                                                {
                                                                    {
                                                                        Item* a_1337 = (((dq->p)));
                                                                        FUN_00773980(a_1337);
                                                                    }
                                                                }
                                                                else
                                                                {
                                                                    goto L43EA;
                                                                }
                                                                goto L43F1;
                                                                L42E2:
                                                                {
                                                                    int c = m74;
                                                                    {
                                                                        Ref* slot = &m4c[c];
                                                                        m74 = c + 1;
                                                                        if (&dummy != slot)
                                                                        {
                                                                            Item* old = slot->p;
                                                                            if (it != old)
                                                                            {
                                                                                {
                                                                                    Item* c_64 = it;
                                                                                    if (c_64)
                                                                                    {
                                                                                        I(c_64)->s1();
                                                                                    }
                                                                                    *(&slot->p) = c_64;
                                                                                }
                                                                                Item* c_931 = old;
                                                                                if (c_931)
                                                                                {
                                                                                    c_931->s2();
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    if (it)
                                                                    {
                                                                        I(it)->s2();
                                                                    }
                                                                    goto L4255;
                                                                }
                                                                L4329:
                                                                c_166 = it;
                                                                if (c_166)
                                                                {
                                                                    I(c_166)->s1();
                                                                    b.p = c_166;
                                                                    I(c_166)->s2();
                                                                    if (c_166)
                                                                    {
                                                                        if (m4c[2].p)
                                                                        {
                                                                            {
                                                                                Ref* q = m4c;
                                                                                {
                                                                                    int c2;
                                                                                    c2 = 2;
                                                                                    do
                                                                                    {
                                                                                        {
                                                                                            Ref* nx = q + 1;
                                                                                            Ref* c_797 = nx;
                                                                                            Ref* c_1030 = q;
                                                                                            Ref* c_1190 = q;
                                                                                            Ref* c_1209 = q;
                                                                                            *q = *c_797;
                                                                                            q = c_797;
                                                                                        }
                                                                                        m78 = 1;
                                                                                    }
                                                                                    while (--c2);
                                                                                }
                                                                            }
                                                                            --m74;
                                                                        }
                                                                        {
                                                                            int c = m74;
                                                                            Ref* slot = &m4c[c];
                                                                            m74 = 1 + c;
                                                                            if ((void*)&b != (void*)slot)
                                                                            {
                                                                                Item* c_1377 = *(Item* *)&slot->p;
                                                                                Item* old = c_1377;
                                                                                Item* c_394 = (*(Item* *)&b.p);
                                                                                Item*  nv = c_394;
                                                                                if (nv != old)
                                                                                {
                                                                                    nv->s1();
                                                                                    Item* *ps_p = &slot->p;
                                                                                    *ps_p = nv;
                                                                                    if (old)
                                                                                    {
                                                                                        Item* c_1142 = old;
                                                                                        c_1142->s2();
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        goto L42C7;
                                                                    }
                                                                }
                                                                goto L4255;
                                                                L43EA:
                                                                FUN_00773980(0);
                                                                L43F1:
                                                                Ref* c_167 = dq;
                                                                ++dq;
                                                            }
                                                            while (--di);
                                                        }
                                                    }
                                                    if (m7c)
                                                    {
                                                        pm_m3c->s5(1);
                                                        m7c = 0;
                                                    }
                                                    {
                                                        Item* c_490 = b.p;
                                                        if (c_490)
                                                        {
                                                            c_490->s2();
                                                        }
                                                    }
                                                    {
                                                        c_27 = a.p;
                                                        if (c_27)
                                                        {
                                                            c_27->s2();
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            FUN_0090cf63(buf0);
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00774070
// cleaner: volatile removed (automatic)
