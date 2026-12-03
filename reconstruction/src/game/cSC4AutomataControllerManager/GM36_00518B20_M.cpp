void __cdecl G36free(void *p);
struct G36Sub { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
 virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
 virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void Kill(int a); int pad[4]; };
struct G36El { int pad[4]; G36Sub *b; G36Sub *e; void *f18; void *f1c; char rest[0x7c - 0x20]; };
#pragma code_seg(".text$00518B20")
void __cdecl G36_00518B20(G36El *first, G36El *last)
{
    for (; first != last; first = (G36El *)((char *)first + 0x7c)) {
        if (first->f1c) G36free(first->f1c);
        G36Sub *end = first->e;
        for (G36Sub *p = first->b; p != end; p = (G36Sub *)((char *)p + 0x14))
            p->Kill(0);
        if (first->b) G36free(first->b);
    }
}
#pragma code_seg()
