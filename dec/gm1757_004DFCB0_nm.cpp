// NM 004DFCB0: bool ok (tag via (char*)&ok) + real std::list<Rec9>::push_back fixes bool return; remains n->prev store scheduled before lea ecx (r dtor); fdiff 10 -> 6
#include <list>
//@@block 004DFCB0
void* FUN_0090cf54(unsigned n);
void FUN_0090cf63(void* p);
char FUN_00919e96(void* f);
char FUN_0091a1a6(void* f);
extern char PTR_FUN_00a80810;
struct SS9 { char* b; char* e; char* c; void Assign(const char* f, const char* l, void* tag); };
struct S9 { void* vt; SS9 s; int x; };
struct Rec9 { char p0[8]; S9 a; S9 b; S9 c; S9 d; void Ctor(int, int); void Dtor(); Rec9() {} Rec9(const Rec9 &); };
struct Val9 { void CopyCtor(Rec9* r); };
struct LN9 { LN9* next; LN9* prev; char val[0x58]; };
__forceinline void IS9(S9* s) {
    s->s.b = 0; s->s.e = 0; s->s.c = 0;
    char* p = (char*)FUN_0090cf54(8);
    s->s.b = p; s->s.e = p; s->s.c = p + 8;
    *p = 0;
    s->vt = &PTR_FUN_00a80810;
    s->x = 0;
}
struct M9 { char p[0x40]; std::list<Rec9> lst; char Check(S9* f, S9* a, S9* b); bool Add(S9* name, S9* file, int p3, int p4); };
#pragma code_seg(".text$004DFCB0")
bool M9::Add(S9* name, S9* file, int p3, int p4)
{
    bool ok = 0;
    S9 a, b;
    IS9(&a);
    IS9(&b);
    if (Check(file, &a, &b))
    {
        if (FUN_00919e96(file))
        {
            if (FUN_00919e96(&a))
            {
                FUN_0091a1a6(&a);
            }
        }
        else
        {
            Rec9 r;
            r.Ctor(p3, p4);
            SS9* src = name ? &name->s : 0;
            if (src != &r.a.s)
            {
                r.a.s.Assign(src->b, src->e, (char *)&ok);
            }
            src = file ? &file->s : 0;
            if (src != &r.b.s)
            {
                r.b.s.Assign(src->b, src->e, (char *)&ok);
            }
            r.c.s.Assign(a.s.b, a.s.e, (char *)&ok);
            r.d.s.Assign(b.s.b, b.s.e, (char *)&ok);
            lst.push_back(r);
            ok = 1;
            r.Dtor();
        }
    }
    b.vt = &PTR_FUN_00a80810;
    if (b.s.b)
    {
        FUN_0090cf63(b.s.b);
    }
    a.vt = &PTR_FUN_00a80810;
    if (a.s.b)
    {
        FUN_0090cf63(a.s.b);
    }
    return ok;
}
#pragma code_seg()



