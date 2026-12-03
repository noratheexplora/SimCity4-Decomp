struct G91Q_004C9E60 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void Get(int *out); };
bool __cdecl G91F_004C7690(int a, int b, int c, int x, int y);
#pragma code_seg(".text$004C9E60")
bool __cdecl G91_004C9E60(int a, int b, int c, G91Q_004C9E60 *p)
{
    int v[4];
    if (p) {
        p->Get(v);
        return G91F_004C7690(a, b, c, v[0], v[1]);
    }
    return false;
}
#pragma code_seg()
