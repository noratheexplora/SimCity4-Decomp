//@@block 0058B630
#pragma intrinsic(strlen)
extern "C" unsigned strlen(const char*);
#define AT(T,o) (*(T*)((char*)this+(o)))
extern "C" int _tolower(int);
struct SS { char* b; char* e; char* c; void FUN_0044d3a0(const char*, const char*); void FUN_00408420(const char*, const char*, int*); };
void FUN_00586ac0(char*, char*, char*, int (*)(int));
char* FUN_0090cf54(unsigned);
void FUN_0090cf63(void*);
void FUN_009dd1d0(const char*);
void* FUN_009eeb70(void*, const void*, int);
struct HNode { HNode* next; char* b; char* e; int pad; long val; };
struct HTab { int p0; HNode** b; HNode** e; int p1; int size; };
struct Range { HNode* f; HTab* ft; HNode* l; HTab* lt; int _pad_prm[11]; };
struct Pair { SS key; int val; };
struct HMap { int p0; HNode** b; HNode** e; int p1; int size;
    void FUN_00586ef0(Range*, SS*); void FUN_00587010(int); void FUN_00589e80(void*, Pair*); };
struct C {
    int FUN_00587170(SS*, int);
    char f(const char* name, int val, const char* name2);
};
#pragma code_seg(".text$0058B630")
char C::f(const char* name, int val, const char* name2)
{
    HNode *n;
    char *c_44;
    SS* s = &AT(SS, 0x10c);
    s->FUN_0044d3a0(name, name + strlen(name));
    FUN_00586ac0(s->b, AT(char*, 0x110), s->b, _tolower);
    HMap* map = &AT(HMap, 4);
    Range r;
    map->FUN_00586ef0(&r, s);
    {
        HNode* first = r.f;
        HTab* tab = r.ft;
        name = (const char*)(0);
        HNode* c_51 = r.l;
        {
            if (c_51 == n)
            {
                goto fail;
            }
            n = first;
            do
            {
                if (n == first || n->val != first->val)
                {
                    ++name;
                }
                HNode* nx = n->next;
                if (nx)
                {
                    n = nx;
                }
                else
                {
                    unsigned h = 0;
                    unsigned i = 0;
                    {
                        unsigned len = n->e - n->b;
                        if (len)
                        {
                            do
                            {
                                h = h * 5 + *(signed char*)(i + n->b);
                                ++i;
                            }
                            while (len > i);
                        }
                    }
                    unsigned size = (unsigned)(tab->e - tab->b);
                    unsigned sz = (unsigned)(tab->e - tab->b);
                    n = 0;
                    {
                        unsigned idx = h % size;
                        for (;;)
                        {
                            if (n)
                            {
                                break;
                            }
                            ++idx;
                            if (idx >= sz)
                            {
                                break;
                            }
                            n = tab->b[idx];
                        }
                    }
                    first = r.f;
                }
            }
            while (r.l != n);
        }
        if (name == 0)
        {
            goto fail;
        }
        {
            int idx0 = first->val;
            *(int*)(idx0 * 0x38 + AT(char*, 0x18) + 4) = val;
            char* d = s->b;
            if (name2)
            {
                s->FUN_0044d3a0(name2, name2 + strlen(name2));
            }
            char* c_18 = *(char* *)&(AT(char*, 0x110));
            for (char* q = d; q != c_18; ++q, ++d)
            {
                *d = (char)_tolower(*q);
            }
            char* sb = s->b;
            SS tmp;
            char* mem = 0;
            tmp.b = 0;
            tmp.c = 0;
            const char* se = sb + strlen(sb);
            unsigned cap = (se - sb) + 1;
            if (cap <= 0xffffffffu && cap > 0)
            {
                mem = FUN_0090cf54(cap);
                tmp.b = mem;
                c_44 = tmp.c;
                tmp.c = mem + cap;
            }
            else
            {
                FUN_009dd1d0("basic_string");
            }
            char* w;
            if (sb == se)
            {
                w = mem;
            }
            else
            {
                FUN_009eeb70(mem, sb, (se - sb));
                w = mem + (se - sb);
            }
            tmp.e = w;
            *w = 0;
            int found = FUN_00587170(&tmp, val);
            if (mem != 0)
            {
                FUN_0090cf63(mem);
            }
            if (found < 0)
            {
                {
                    Pair pr;
                    pr.key.FUN_00408420(s->b, s->e, &val);
                    pr.key.b = 0;
                    pr.key.e = 0;
                    pr.key.c = 0;
                    ok:
                    {
                        HMap* mm = map;
                        pr.val = idx0;
                        mm->FUN_00587010(mm->size + 1);
                        int ret[2];
                        mm->FUN_00589e80(ret, &pr);
                    }
                    if (pr.key.b)
                    {
                        FUN_0090cf63(pr.key.b);
                    }
                }
                return 1;
            }
            if (idx0 == found)
            {
                goto ok;
            }
        }
    }
    fail:
    return 0;
}
#pragma code_seg()




// submitted: devol-tool; model none (volatile removed by script)
// improves: 0058B630
// cleaner: volatile removed (automatic)
