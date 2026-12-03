struct E2_004622A0 { unsigned short v; };
struct RaTag_004622A0 {};
// random-access copy of 2-byte elements (STLport __copy shape, the loop the original's
// induction merging gives: source addressed relative to the destination)
#pragma code_seg(".text$004622A0")
E2_004622A0 *Copy_004622A0_004622A0(const E2_004622A0 *first, const E2_004622A0 *last, E2_004622A0 *result, const RaTag_004622A0 &) { int n = last - first; if (n > 0) { int d = (const char *)first - (char *)result; do { *result = *(const E2_004622A0 *)((char *)result + d); ++result; } while (--n); } return result; }
#pragma code_seg()
