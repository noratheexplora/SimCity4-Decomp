void __cdecl RZFree_90CF63(void *p);
struct cRZString { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void Fn70(int a); int pad[4]; };
struct StrVec { cRZString *b; cRZString *e; cRZString *cap; };
#pragma code_seg(".text$00676E50")
void __cdecl DestroyRange(StrVec *first, StrVec *last)
{
    for (; first != last; ++first) {
        cRZString *end = first->e;
        for (cRZString *p = first->b; p != end; ++p)
            p->Fn70(0);
        if (first->b)
            RZFree_90CF63(first->b);
    }
}
#pragma code_seg()
