struct P111_004DE130 { char a, b; };
struct T111_004DE130 { unsigned &At(P111_004DE130 *p); };
struct Z111_004DE130 {
    char pad[0x364];
    T111_004DE130 t;
    unsigned Get(int a, int b);
};
#pragma code_seg(".text$004DE130")
unsigned Z111_004DE130::Get(int a, int b)
{
    if (a < 16 && b < 19) {
        P111_004DE130 p;
        p.a = (char)a; p.b = (char)b;
        return t.At(&p);
    }
    return 0;
}
#pragma code_seg()
