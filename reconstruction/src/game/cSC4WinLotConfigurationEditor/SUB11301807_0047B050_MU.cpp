//@@block 0047B050
struct G74N_In_0047B050_0047B050 { int a; const char *val; };
struct G74N_Ent_0047B050_0047B050 { int a, b, c; G74N_In_0047B050_0047B050 *in; };
unsigned RZAtoUint32HexA_47B_0047B050(const char *s);
#pragma code_seg(".text$0047B050")
int G74N_Sort_0047B050_0047B050(G74N_Ent_0047B050_0047B050 *a, G74N_Ent_0047B050_0047B050 *b)
{
    const char *sa = a->in->val;
    unsigned ka = RZAtoUint32HexA_47B_0047B050(sa);
    const char *sb = b->in->val;
    unsigned kb = RZAtoUint32HexA_47B_0047B050(sb);
    int d = (int)((ka & 0xf000) - (kb & 0xf000));
    if (d)
    {
        return d;
    }
    return kb < ka ? 1 : -1;
}
#pragma code_seg()
// submitted: wave1-c; model claude-opus-5-5
