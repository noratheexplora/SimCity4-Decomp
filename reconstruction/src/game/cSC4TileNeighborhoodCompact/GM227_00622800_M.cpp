struct St227_00622800 { const char* Sel(); };
int __cdecl Rb227_009EF84A(const char* v);
struct Tn227_00622800 { unsigned v; bool Read(St227_00622800 *s); };
#pragma code_seg(".text$00622800")
bool Tn227_00622800::Read(St227_00622800 *s)
{
    v = 0;
    for (int i = 0; i < 32; i += 8) {
        const char* p = s->Sel();
        if (!p) return false;
        unsigned char b = Rb227_009EF84A(p);
        unsigned char x = ((b / 10) << 3);
        unsigned char m = b % 10;
        unsigned r = x | m;
        v = (r << i) | (~(0xff << i) & v);
    }
    return true;
}
#pragma code_seg()
