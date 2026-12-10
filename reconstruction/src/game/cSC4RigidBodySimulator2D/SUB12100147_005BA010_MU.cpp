template <class T> inline const T &max121_005BA010(const T &a, const T &b) { return a < b ? b : a; }
#pragma code_seg(".text$005BA010")
bool __cdecl F_005BA010_005BA010(unsigned v, unsigned b, unsigned c)
{
    return v == max121_005BA010(b & 0xffff0000, c & 0xffff0000) + max121_005BA010(b & 0xffff, c & 0xffff);
}
#pragma code_seg()
// submitted: d1-b; model claude-fable-5-2
