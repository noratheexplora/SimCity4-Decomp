//@@block 0070AD20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define AT(T,o) (*(T*)((char*)this+(o)))
void* __cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void*);
void* __cdecl FUN_005e55e0(unsigned);
struct Lot { Lot* FUN_00707680(); void FUN_00707240(int); };
struct TN { char c; TN* p; TN* l; TN* r; };
struct TM { TN* head; int size; int pad; void FUN_00705a10(const TM*); void FUN_00705ad0(const TM*); void FUN_007049d0(TN*); };
struct TrueType { TrueType() {} };
struct LV { unsigned* s; unsigned* f; unsigned* e; void FUN_0051ca60(unsigned*, const unsigned&, const TrueType&, unsigned, bool); void FUN_004b03e0(const LV*);
    void push_back(const unsigned& x) { if (f != e) { if (f) *f = x; ++f; } else FUN_0051ca60(f, x, TrueType(), 1, true); } };
struct Rec { char b; TM m; LV v; int a[6]; };
struct LN { LN* next; LN* prev; Rec rec; };
struct Chk { V16 V16 V16 V4 V4 V1 virtual char Can(); };
struct C3 { int a; int b; int v; };
struct C2 { int a; C3* p; };
struct T { void Run(); };
#pragma code_seg(".text$0070AD20")
void T::Run()
{
    if (AT(Chk*, 0x1c)->Can())
    {
        Rec rec;
        rec.m.head = 0;
        rec.m.head = (TN*)FUN_0090cf54(0x14);
        rec.m.size = 0;
        rec.m.head->c = 0;
        rec.m.head->p = 0;
        rec.m.head->l = rec.m.head;
        rec.m.head->r = rec.m.head;
        rec.v.s = 0;
        rec.v.f = 0;
        rec.v.e = 0;
        rec.b = AT(char, 0xc8);
        rec.m.FUN_00705a10(&AT(TM, 0xd8));
        int* it = AT(int*, 0xe4);
        rec.a[0] = AT(int, 0xf0);
        rec.a[1] = AT(int, 0xf4);
        rec.a[5] = (*AT(C2**, 0x104))->p->v;
        rec.a[2] = AT(int, 0xf8);
        rec.a[3] = AT(int, 0xfc);
        rec.a[4] = AT(int, 0x100);
        if (it != AT(int*, 0xe8))
        {
            do
            {
                int src = *it;
                void* m = FUN_005e55e0(0xa4);
                Lot* p;
                if (m)
                {
                    p = ((Lot*)m)->FUN_00707680();
                }
                else
                {
                    p = 0;
                }
                p->FUN_00707240(src);
                rec.v.push_back((unsigned)p);
                it++;
            }
            while (it != AT(int*, 0xe8));
        }
        LN* head = AT(LN*, 0x16c);
        LN* n = (LN*)FUN_0090cf54(0x3c);
        Rec* r = &n->rec;
        if (r != 0)
        {
            r->b = rec.b;
            r->m.FUN_00705ad0(&rec.m);
            r->v.FUN_004b03e0(&rec.v);
            r->a[0] = rec.a[0];
            r->a[1] = rec.a[1];
            r->a[2] = rec.a[2];
            r->a[3] = rec.a[3];
            r->a[4] = rec.a[4];
            r->a[5] = rec.a[5];
        }
        LN* prev = head->prev;
        n->next = head;
        n->prev = prev;
        prev->next = n;
        head->prev = n;
        if (rec.v.s != 0)
        {
            FUN_0090cf63(rec.v.s);
        }
        if (rec.m.size != 0)
        {
            rec.m.FUN_007049d0(rec.m.head->p);
            rec.m.head->l = rec.m.head;
            rec.m.head->p = 0;
            rec.m.head->r = rec.m.head;
            rec.m.size = 0;
        }
        if (rec.m.head != 0)
        {
            FUN_0090cf63(rec.m.head);
        }
    }
}
#pragma code_seg()

// submitted: wave14-a; model claude-opus-5-5
// fixes-bug: best draft passes a stale tmp (previous iteration's p) to the vector overflow insert 0x51CA60; now push_back((unsigned)p) via an inline const& push_back; list link head->prev=n stored with the link
// improves: 0070AD20
