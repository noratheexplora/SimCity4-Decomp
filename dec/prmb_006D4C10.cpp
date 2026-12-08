//@@block 006D4C10
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
extern "C" void* FUN_0090cf54(uint);
extern "C" unsigned char FUN_0090cf63(void*);
struct UV { uint* b; uint* e; uint* c; void FillInsert(uint*, uint, uint*); };
struct BV { char* b; char* e; char* c; void Copy(BV*); };
struct Trip { BV v0; BV v1; uint val; byte a; byte k; byte c; byte d; ushort w20; ushort w22; int f24; int f28; };
struct Node { Node* next; Node* prev; BV v0; BV v1; uint val; byte a; byte k; byte c; byte d; };
struct Props { virtual void s0(); virtual void s1(); virtual void s2(); virtual void* Mgr(); };
struct PM { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual Props* Get(void*); };
extern PM* DAT_00b43d8c;
extern "C" char FUN_005ff510(void*, uint, UV*);
struct List { Node* head; void Clear(); };
struct T {
  char p0[0x20]; List list; char dirty;
  void Update();
};
#pragma code_seg(".text$006D4C10")
void T::Update()
{
    if (dirty)
    {
        Props* props = DAT_00b43d8c->Get((char*)this - 0x1c);
        if (props)
        {
            uint tot[27];
            tot[0] = 0;
            tot[1] = 0;
            tot[2] = 0;
            tot[3] = 0;
            tot[4] = 0;
            tot[5] = 0;
            tot[6] = 0;
            tot[7] = 0;
            tot[8] = 0;
            tot[9] = 0;
            tot[10] = 0;
            tot[11] = 0;
            tot[12] = 0;
            tot[13] = 0;
            tot[14] = 0;
            Node* head = list.head;
            tot[15] = 0;
            tot[16] = 0;
            tot[18] = 0;
            tot[17] = 0;
            tot[19] = 0;
            tot[20] = 0;
            tot[21] = 0;
            tot[22] = 0;
            tot[23] = 0;
            tot[24] = 0;
            tot[25] = 0;
            tot[26] = 0;
            for (Node* n = head->next; n != head; n = n->next)
            {
                if (n->a <= 2)
                {
                    tot[n->a * 9 + n->k] += n->val;
                }
            }
            int i = 0;
            uint zero = 0;
            uint* tp = tot;
            do
            {
                UV vec;
                vec.b = 0;
                vec.e = 0;
                vec.c = 0;
                FUN_005ff510(props->Mgr(), i + 0xaa9ea81d, &vec);
                uint size = vec.e - vec.b;
                if (size > 9)
                {
                    vec.e = vec.b + 9;
                }
                else
                {
                    vec.FillInsert(vec.e, 9 - size, &zero);
                }
                int j = 0;
                do
                {
                    tp++;
                    uint have = *tp;
                    uint want = vec.b[j];
                    if (have < want)
                    {
                        ushort d = (ushort)want - (ushort)have;
                        Node* n = list.head->next;
                        for (; n != head; n = n->next)
                        {
                            if (d <= 0)
                            {
                                break;
                            }
                            if (n->a == i && n->k == j && n->d == 5)
                            {
                                n->val += d;
                                d = 0;
                            }
                        }
                        if (d != 0)
                        {
                            uint dv = d;
                            Trip t;
                            t.v0.b = 0;
                            t.v0.e = 0;
                            t.v0.c = 0;
                            t.v1.b = 0;
                            t.v1.e = 0;
                            t.v1.c = 0;
                            Node* lh = list.head;
                            t.val = dv;
                            t.a = (byte)i;
                            t.c = 4;
                            t.f24 = 0;
                            t.d = 0;
                            t.k = (byte)j;
                            Node* nn = (Node*)FUN_0090cf54(0x34);
                            Trip* pl = (Trip*)&nn->v0;
                            if (pl)
                            {
                                pl->v0.Copy(&t.v0);
                                pl->v1.Copy(&t.v1);
                                pl->a = (byte)i;
                                pl->k = (byte)j;
                                ushort w0 = t.w20;
                                ushort w1 = t.w22;
                                int f = t.f28;
                                pl->val = dv;
                                pl->c = 4;
                                pl->d = 0;
                                pl->w20 = w0;
                                pl->w22 = w1;
                                pl->f24 = 0;
                                pl->f28 = f;
                            }
                            Node* pv = lh->prev;
                            nn->next = lh;
                            Node* c_111 = *(Node* volatile*)&nn->prev;
                            nn->prev = pv;
                            pv->next = nn;
                            lh->prev = nn;
                        }
                        j++;
                    }
                    else
                    {
                        j++;
                        if (have > want)
                        {
                            uint ex = have - want;
                            Node* n = list.head->next;
                            uint v;
                            Node* nx;
                            Node* pv;
                            loop1:
                            if (ex <= 0)
                            {
                                goto after1;
                            }
                            if (n->a == i && n->k == j && n->d == 5)
                            {
                                v = n->val;
                                if (v <= ex)
                                {
                                    goto rem1;
                                }
                                ex = 0;
                                n->val = v - ex;
                            }
                            if (head == n)
                            {
                                goto after1;
                            }
                            n = n->next;
                            cont1:
                            if (n != head)
                            {
                                goto loop1;
                            }
                            after1:
                            n = list.head->next;
                            Node* c_59 = *(Node* volatile*)&list.head;
                            if (n == c_59)
                            {
                                goto done;
                            }
                            goto loop2;
                            rem1:
                            nx = n->next;
                            ex -= v;
                            pv = n->prev;
                            pv->next = nx;
                            nx->prev = pv;
                            if (n->v1.b)
                            {
                                FUN_0090cf63(n->v1.b);
                            }
                            if (n->v0.b)
                            {
                                FUN_0090cf63(n->v0.b);
                            }
                            FUN_0090cf63(n);
                            n = nx;
                            goto cont1;
                            loop2:
                            if (ex <= 0)
                            {
                                goto done;
                            }
                            if (n->a == i && n->k == j)
                            {
                                v = n->val;
                                if (v > ex)
                                {
                                    n->val = v - ex;
                                    n = n->next;
                                    ex = 0;
                                }
                                else
                                {
                                    nx = n->next;
                                    ex -= v;
                                    pv = n->prev;
                                    Node* c_2 = pv->next;
                                    pv->next = nx;
                                    nx->prev = pv;
                                    if (n->v1.b)
                                    {
                                        FUN_0090cf63(n->v1.b);
                                    }
                                    if (n->v0.b)
                                    {
                                        FUN_0090cf63(n->v0.b);
                                    }
                                    FUN_0090cf63(n);
                                    n = nx;
                                }
                            }
                            if (n != head)
                            {
                                goto loop2;
                            }
                            done:
                            ;
                        }
                    }
                }
                while (j < 9);
                if (vec.b != 0)
                {
                    FUN_0090cf63(vec.b);
                }
                i++;
            }
            while (i < 3);
            return;
        }
        list.Clear();
        dirty = 0;
    }
}
#pragma code_seg()
