// Element type: 4 plain fields followed by a 12-byte value with its own assignment.
struct G120Tail_0069FA80_0069FA80 { int e; int f; int g;
  G120Tail_0069FA80_0069FA80 &operator=(const G120Tail_0069FA80_0069FA80 &o) { e = o.e; f = o.f; g = o.g; return *this; } };
struct G120W_0069FA80_0069FA80 { int a; int b; int c; char d; G120Tail_0069FA80_0069FA80 tail; };

// std::copy (STLport __copy, random-access) over G120W_0069FA80_0069FA80.
#pragma code_seg(".text$0069FA80")
G120W_0069FA80_0069FA80 *__cdecl G120_Copy0073D010_0069FA80_0069FA80(G120W_0069FA80_0069FA80 *first, G120W_0069FA80_0069FA80 *last, G120W_0069FA80_0069FA80 *out)
{
    for (int n = last - first; n > 0; --n) {
        *out = *first;
        ++first;
        ++out;
    }
    return out;
}
// submitted: wave5-d; model claude-opus-5-5
