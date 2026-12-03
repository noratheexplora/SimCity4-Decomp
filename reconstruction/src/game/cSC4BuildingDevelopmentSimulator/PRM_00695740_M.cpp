struct A331 { virtual void v0(); virtual void v1(); virtual void v2(); virtual int v3(int); };
struct C331 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual char v20(int); };
struct D331 { char pad[0x20]; C331 *o; char F(A331 *a); };
#pragma code_seg(".text$00695740")
char D331::F(A331 *a)
{
    if (o)
    {
        A331 * c_3 = a;
        return o->v20(c_3->v3(0));
    }
    return 0;
}
#pragma code_seg()
