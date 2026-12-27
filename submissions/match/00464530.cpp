// STLport's __copy_ptrs(first, last, result, const __false_type &) with __copy expanded in it; the vector code at 0x004641B0,
// 0x00464430 and 0x00464760 and the wrapper at 0x004642E0 call it. __copy itself stands at 0x0048C980: the instance of
// STLport's own text for float has exactly those bytes. Its loop is unrolled for float elements, not for int.
#include <algorithm>
// codegen-only: __forceinline, and therefore a copy of the loop here: in STLport __copy is plain inline and cl then calls it
// (32 bytes, tried with float and with classes that hold a float).
__forceinline float *CopyElements(const float *first, const float *last, float *result)
{
	for (int count = last - first; count > 0; --count)
	{
		*result = *first;
		++first;
		++result;
	}
	return result;
}
#pragma code_seg(".text$00464530")
float *CopyPointers(const float *first, const float *last, float *result, const std::__false_type &)
{
	return CopyElements(first, last, result);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
