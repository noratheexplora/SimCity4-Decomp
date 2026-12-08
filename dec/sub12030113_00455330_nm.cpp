//@@block 00455330
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Str { void* vt; char* b; char* e; char* c; int x; };
extern char DAT_00a80810;
void* FUN_0090cf54(int);
void FUN_0090cf63(void*);
struct Ob { V4 V1 virtual void s5(uint*, uint*); V1 virtual void s7(uint*, uint*); V16 V4 V1 V1 V1 virtual void s31(Str*); };
struct Nd { Nd* next; Nd* prev; Ob* val; };
struct AP { struct A* p; AP(struct A* q) : p(q) {} ~AP(); };
struct Lst { Nd* h; __forceinline Lst(); ~Lst(); };
struct M { V4 V4 V1 V1 V1 virtual uint s11(uint, uint); V1 virtual void s13(void*); V1 virtual void s15(void*); V1 virtual void s17(Lst*); };
struct A { V1 V1 V1 virtual Nd* s3(int); };
struct Fac { V4 V1 virtual void s5(uint, uint, AP*); };
Fac* FUN_008793ec();
extern A* DAT_00b207e0;
struct RM { V16 V16 V4 V4 V1 V1 V1 virtual void s43(); };
extern RM* DAT_00b43ca8;
__forceinline Lst::Lst()
{
    h = 0;
    if (!DAT_00b207e0)
    {
        AP ap(0);
        Fac* f = FUN_008793ec();
        if (f)
            f->s5(0x3ae4bea3, 0x3ae4beab, &ap);
        DAT_00b207e0 = ap.p;
    }
    Nd* n = DAT_00b207e0->s3(0xc);
    n->next = n;
    n->prev = n;
    h = n;
}
struct App { char FUN_00454a60(); };
struct If {
    V16 V16 V1 V1 V1 virtual M* s35();
    int pad[18];
    Ob** f4c;
    char FUN_00455330();
};
#pragma code_seg(".text$00455330")
char If::FUN_00455330()
{
    char ret = 0;
    if (((App*)((char*)this - 0xc))->FUN_00454a60())
    {
        if (f4c)
        {
            Str s;
            s.b = 0;
            s.e = 0;
            s.c = 0;
            {
                char* p = (char*)FUN_0090cf54(8);
                s.b = p;
                s.e = p;
                s.c = p + 8;
                *p = 0;
            }
            s.vt = &DAT_00a80810;
            s.x = 0;
            (*f4c)->s31(&s);
            M* m = s35();
            if (s.b == s.e)
            {
                m->s13(&f4c);
            }
            else
            {
                Lst l;
                Nd* end;
                uint x18, x1c, x20, x24, x28, x2c, x30, x34, x38;
                m->s17(&l);
                (*f4c)->s5(&x20, &x30);
                (*f4c)->s7(&x28, &x34);
                {
                    end = l.h;
                    Nd* n = end->next;
                    if (n != end)
                    {
                        do
                        {
                            n->val->s5(&x24, &x18);
                            n->val->s7(&x1c, &x2c);
                            if (x1c - x20 + x24 <= x1c + x28 && x2c - x30 + x18 <= x2c + x34)
                            {
                                if (n->val == *f4c)
                                {
                                    m->s15(&f4c);
                                }
                                else
                                {
                                    x38 = m->s11(x24, x18);
                                    m->s15(&x38);
                                }
                            }
                            n = n->next;
                        }
                        while (n != end);
                    }
                }
            }
            s.vt = &DAT_00a80810;
            if (s.b)
            {
                FUN_0090cf63(s.b);
            }
        }
        ret = 1;
    }
    if (DAT_00b43ca8)
    {
        DAT_00b43ca8->s43();
    }
    return ret;
}
#pragma code_seg()
// submitted: wave12-a; model claude-opus-5-5
// fixes-bug: best draft omits the lazy init of the list allocator global (orig 004553C2-00455406: RZGetFramework()->s5(...) when DAT_00b207e0 is null) before allocating the list head
// improves: 00455330
