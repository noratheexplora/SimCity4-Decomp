//@@block 006019F0
extern "C" void FUN_0090cf63(void*);
extern void* const vt_a80810[];
struct Str18 { char* b; char* e; char* c; void Ctor(const Str18* src, unsigned pos, unsigned n, void* a); };
struct Key18 { const void* vt; Str18 s; int f10; };
struct Less18 { bool operator()(Key18* a, Key18* b); };
struct Pair18 { const void* vt; Str18 s; int f10; int v0; int v1; };
struct Node18 { char h[0x17]; Key18 key; int val; int val2; };
struct It18 { Node18* n; };
struct Alloc18 { };
struct Tree18 { Node18* head; Node18* LowerBound(Key18* k); It18* Insert(It18* out, It18 h, Pair18* p); int* Get(Key18* k); };
#pragma code_seg(".text$006019F0")
int* Tree18::Get(Key18* k)
{
    Node18* n = LowerBound(k);
    if (head == n || Less18()(k, &n->key))
    {
        Alloc18 al;
        {
            Pair18 p;
            {
                It18 h;
                p.s.Ctor((k ? &k->s : 0), 0, (unsigned)-1, &al);
                h.n = n;
                p.vt = vt_a80810;
                p.f10 = 0;
                {
                    {
                        It18 r;
                        Insert(&r, h, &p);
                        Pair18* c_741 = *(Pair18* volatile*)&p;
                        if (p.s.b)
                        {
                            FUN_0090cf63(p.s.b);
                        }
                        p.v1 = 0;
                        n = r.n;
                    }
                }
                p.v0 = 0;
            }
        }
    }
    return &n->val;
}
#pragma code_seg()
