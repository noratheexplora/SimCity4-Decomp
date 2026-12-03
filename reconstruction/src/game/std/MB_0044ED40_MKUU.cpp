struct G128S_0044ED40_0044ED40_0044ED40 {
  char *b; char *e;
  G128S_0044ED40_0044ED40_0044ED40 *Assign_00408A70_0044ED40_0044ED40(char *first, char *last, const unsigned *n);
  unsigned size() const { return e - b; }
  G128S_0044ED40_0044ED40_0044ED40 *A(const G128S_0044ED40_0044ED40_0044ED40 *s, unsigned pos, unsigned n);
};
void __cdecl Throw_009DD0A0_0044ED40_0044ED40(const char *msg);
extern const char DAT_00a806f0_0044ED40_0044ED40[];
inline const unsigned &G128min_0044ED40_0044ED40_0044ED40(const unsigned &a, const unsigned &b) { return a < b ? a : b; }
#pragma code_seg(".text$0044ED40")
G128S_0044ED40_0044ED40_0044ED40 *G128S_0044ED40_0044ED40_0044ED40::A(const G128S_0044ED40_0044ED40_0044ED40 *s, unsigned pos, unsigned n)
{
    if (pos > s->size()) Throw_009DD0A0_0044ED40_0044ED40(DAT_00a806f0_0044ED40_0044ED40);
    unsigned rem = s->size() - pos;
    const unsigned &cnt = G128min_0044ED40_0044ED40_0044ED40(rem, n);
    char *f = s->b + pos; char *l = f + cnt; return Assign_00408A70_0044ED40_0044ED40(f, l, &n);
}
#pragma code_seg()
