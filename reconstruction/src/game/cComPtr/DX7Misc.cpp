// Small helpers of the Direct3D 7 driver (nSGLDX7; names inferred).
typedef unsigned int uint32_t;

// a COM interface in the stdcall style (the object is the first stack argument)
struct IUnknownStd
{
	virtual long __stdcall QueryInterface(const void *iid, void **out) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
};

namespace nSGLDX7
{

// a counted pointer to such an interface
class cComPtr
{
public:
	cComPtr &Assign(IUnknownStd *other);   // 0x00886EF0
private:
	IUnknownStd *ptr;
};

#pragma code_seg(".text$00886EF0")
cComPtr &cComPtr::Assign(IUnknownStd *other)
{
	IUnknownStd *old = ptr;
	if (other != old)
	{
		if (other)
			other->AddRef();
		ptr = other;
		if (old)
			old->Release();
	}
	return *this;
}

// the number of bits set in a word
#pragma code_seg(".text$00886DE0")
uint32_t CountSetBits(uint32_t value)
{
	uint32_t count = 0;
	if (value)
	{
		do
		{
			value &= value - 1;
			count++;
		} while (value);
	}
	return count;
}

}  // namespace nSGLDX7
#pragma code_seg()
