//@@block 004F27A0
#pragma intrinsic(strlen)
extern "C" unsigned int __cdecl strlen(const char *);
struct J9Alloc { unsigned unsigned char c; };
struct J9Base { char *b, *e, *c; void FUN_00407fa0(const char *, const char *, J9Alloc *); };
struct J9Str { void *vt; J9Base s; int m; bool FUN_0090f335(int, J9Str *); void FUN_0090eac5(); };
struct J9Node { J9Node *next, *prev; J9Str str; };
struct J9List { J9Node *head; };
struct J9Dir {
    char d[0x31];
    void FUN_0091bd31(J9Str *, int, int, int);
    void FUN_0091bcad(int, int);
    void FUN_0091bcd7(J9Str *, int);
    void FUN_0091b9c7(J9List *);
    void FUN_0091b2f7();
};
void *FUN_0090cf54(int);
void FUN_0090cf63(void *);
extern void *PTR_FUN_00a80810;
extern const char *PTR_DAT_00b09878;
__forceinline void J9Init(J9Str &s)
{
    s.s.b = 0;
    s.s.e = 0;
    s.s.c = 0;
    char *p = (char *)FUN_0090cf54(8);
    s.s.c = p + 8;
    s.s.b = p;
    s.s.e = p;
    *p = 0;
    s.vt = &PTR_FUN_00a80810;
    s.m = 0;
}
#pragma code_seg(".text$004F27A0")
void __cdecl FUN_004f27a0(int path, J9List *list)
{
    J9Str t;
    J9Dir dir;
    char *p;
    J9Alloc *a_15;
    {
        {
            J9Init(t);
            dir.FUN_0091bd31(&t, 0, 0, 0);
            t.vt = &PTR_FUN_00a80810;
            p = t.s.b;
        }
        if (p)
        {
            FUN_0090cf63(p);
        }
    }
    J9Str s2;
    {
        J9Alloc al;
        const char *src = PTR_DAT_00b09878;
        s2.s.b = 0;
        s2.s.e = 0;
        a_15 = &al;
        s2.s.FUN_00407fa0(src, src + strlen(src), a_15);
    }
    s2.vt = &PTR_FUN_00a80810;
    s2.s.c = 0;
    s2.m = 0;
    J9Str s3;
    s3.s.b = 0;
    s3.s.e = 0;
    s3.s.c = 0;
    {
        char *q = (char *)FUN_0090cf54(8);
        s3.s.b = q;
        s3.s.e = q;
        s3.s.c = q + 8;
        *q = 0;
    }
    s3.vt = &PTR_FUN_00a80810;
    bool more;
    do
    {
        more = s2.FUN_0090f335(',', &s3);
        dir.FUN_0091b9c7(list);
        dir.FUN_0091bcad(path, 0);
        dir.FUN_0091bcd7(&s3, 0);
    }
    while (more);
    s3.m = 0;
    {
        J9Node *n = list->head->next;
        if (n != list->head)
        {
            do
            {
                n->str.FUN_0090eac5();
                n = n->next;
            }
            while (n != list->head);
        }
    }
    char *p3 = s3.s.b;
    s3.vt = &PTR_FUN_00a80810;
    if (p3)
    {
        FUN_0090cf63(p3);
    }
    char *p2 = s2.s.b;
    s2.vt = &PTR_FUN_00a80810;
    if (p2)
    {
        FUN_0090cf63(p2);
    }
    dir.FUN_0091b2f7();
}
#pragma code_seg()



