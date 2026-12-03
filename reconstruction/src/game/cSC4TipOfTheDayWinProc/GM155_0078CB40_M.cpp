struct G155X_0078CB40 { virtual void Q0(); virtual void Q1(); virtual void Release(); virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void *Get(); };
struct G155S_0078CB40 { virtual void v0(); virtual void v1(); virtual void v2(); virtual bool Find(int a, unsigned iid, void *out, int b, int c); };
struct G155L_0078CB40 { G155X_0078CB40 *x; int val; };
struct G155T_0078CB40 { char pad[8]; void Fn(int a); };
extern G155S_0078CB40 *DAT_00b43ca8;
extern bool DAT_00b4dfd2;
extern bool DAT_00b4dfd1;
bool __cdecl G155F_005FD480(void *p, int a, int *out);
#pragma code_seg(".text$0078CB40")
void __cdecl G155_0078CB40(int a, G155T_0078CB40 *o)
{
    if (DAT_00b4dfd2 && DAT_00b4dfd1) return;
    G155L_0078CB40 L;
    L.x = 0;
    if (DAT_00b43ca8->Find(a, 0xa52160f5, &L.x, 0, 0)) {
        void *g = L.x->Get();
        L.val = 0;
        if (G155F_005FD480(g, 0x10, &L.val) && L.val == 0x29) {
            if (DAT_00b4dfd2) DAT_00b4dfd1 = true;
            else ((G155T_0078CB40 *)((char*)o + 8))->Fn(a);
        }
    }
    if (L.x) L.x->Release();
}
#pragma code_seg()
