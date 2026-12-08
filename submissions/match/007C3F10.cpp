struct V3 { float x, y, z; };
struct Obj_7C3F10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void Get(void *); };
struct X { V3 s; V3 t; };
struct S_7C3F10 {
    void G_7c1b30(V3 *, V3 *, int, int);
    void F(Obj_7C3F10 *o, int a, int b);
};
#pragma code_seg(".text$007C3F10")
void S_7C3F10::F(Obj_7C3F10 *o, int a, int b)
{
    X x;
    x.s.x = 1.0f; x.s.y = 1.0f; x.s.z = 1.0f;
    x.t.x = 0; x.t.y = 0; x.t.z = 0;
    o->Get(&x);
    G_7c1b30(&x.s, &x.t, a, b);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
