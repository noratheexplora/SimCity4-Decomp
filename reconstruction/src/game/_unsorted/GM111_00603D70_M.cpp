struct R111_00603D70 { int a, b; };
struct M111_00603D70 { R111_00603D70 &At(unsigned *k); };
struct S111_00603D70 {
    char pad[0x10]; M111_00603D70 m;
    bool Set(unsigned k, int a, int b);
};
#pragma code_seg(".text$00603D70")
bool S111_00603D70::Set(unsigned k, int a, int b)
{
    if (k) { R111_00603D70 t; t.a = a; t.b = b;
    m.At(&k) = t;
    return true; }
    return false;
}
#pragma code_seg()
