struct Fmt_0082B200 { int fmt; int bits; };
struct S { char p[0x2c]; int fmt; void GetFmt(Fmt_0082B200 *o); };
#pragma code_seg(".text$0082B200")
void S::GetFmt(Fmt_0082B200 *o)
{
    int b;
    switch (fmt) {
    case 2: b = 8; break;
    case 3: case 4: case 5: case 6: case 7: b = 16; break;
    case 8: case 9: b = 32; break;
    default: b = 0; break;
    }
    Fmt_0082B200 t = { fmt, b };
    *o = t;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
