struct G116_S_004C8950 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual bool Fn60(int a, int *p, int b, int c, int d, int e); };
extern G116_S_004C8950 *DAT_00b43d94;
bool __cdecl G116_Callee_004C6BF0(int a, int b, int c);
#pragma code_seg(".text$004C8950")
bool __cdecl G116_F_004C8950(int a, int b, int c, int d)
{
    if ((char)c) {
        if (DAT_00b43d94->Fn60(d, &c, 0, 0, 0, 0))
            return G116_Callee_004C6BF0(a, b, c);
        return false;
    }
    return true;
}
#pragma code_seg()
