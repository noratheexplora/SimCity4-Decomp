struct G53I_006385D0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual bool Check(void *p); };
bool G53G_006385D0(void *p);
struct G53A_006385D0 { int pad[3]; G53I_006385D0 *c; bool F(void *p); };
#pragma code_seg(".text$006385D0")
bool G53A_006385D0::F(void *p) {
    return c->Check(p) && G53G_006385D0(p);
}
#pragma code_seg()
