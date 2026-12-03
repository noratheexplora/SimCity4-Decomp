struct G269_006E8F10 { int a, b, c, d, e, f, g, h;
  G269_006E8F10 *Set(int pa, int pb, int pc, int pd, int pe, int pg, int ph); };
#pragma code_seg(".text$006E8F10")
G269_006E8F10 *G269_006E8F10::Set(int pa, int pb, int pc, int pd, int pe, int pg, int ph)
{
    a = pa; b = pb; c = pc; d = pd; e = pe; g = pg; h = ph;
    return this;
}
#pragma code_seg()
