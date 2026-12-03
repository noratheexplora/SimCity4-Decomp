// flags: o1
// Reference count release at +4 (inferred name cAdRel11): decrements the
// count while it is above 1, else calls slot 11 (delete) with 1 and returns 0.
// Method 0x00939279 (no vtable of its own was placed; slot 11 from the call).
typedef unsigned int uint32_t;
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { };

class cAdRel11 : public Fill<11>
{
public:
	virtual void Slot11(int) = 0;
	uint32_t Release();   // 0x00939279
	uint32_t refCount;    // +4
};

#pragma code_seg(".text$00939279")
uint32_t cAdRel11::Release()
{
	if (refCount <= 1)
	{
		Slot11(1);
		return 0;
	}
	return --refCount;
}

#pragma code_seg()
