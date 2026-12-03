struct G145Y_005D1BC0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G145X_005D1BC0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
 virtual bool Check(void *p); };
struct G145A_005D1BC0 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void *Get(); };
struct G145C_005D1BC0 {
    int vptr; bool flag; G145A_005D1BC0 *a; G145A_005D1BC0 *b;
    bool Close();
};
#pragma code_seg(".text$005D1BC0")
bool G145C_005D1BC0::Close()
{
    if (b && a) {
        G145X_005D1BC0 *x = (G145X_005D1BC0 *)b->Get();
        if (x->Check(a->Get())) {
            if (a) { G145A_005D1BC0 *t = a; a = 0; t->Release(); }
            if (b) { G145A_005D1BC0 *t = b; b = 0; t->Release(); }
            return true;
        }
        flag = false;
        return false;
    }
    return flag;
}
#pragma code_seg()
