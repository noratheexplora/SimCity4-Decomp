// flags: o1
// 0x00933A0C: a stdcall helper that asks an object (slot 12, 0x30) for an int
// and returns whether it is negative.
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { };

struct cAdSlot12 : Fill<12>
{
	virtual int Slot12(int a, int b) = 0;
};

#pragma code_seg(".text$00933A0C")
bool __stdcall h2IsNegative(cAdSlot12 *obj, int x)
{
	return obj->Slot12(x, 0) < 0;
}

#pragma code_seg()
