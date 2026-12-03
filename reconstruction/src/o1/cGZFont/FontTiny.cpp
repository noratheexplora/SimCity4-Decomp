// flags: o1
// Small leaf methods of a font/text class (sc4-inferred; offsets only) and of
// a few reference-counted helper objects. Each is its own stand-in struct.
#include "gzcom.h"

void *__cdecl operator_delete_stub(void *p);

// object with an int reference count at +4 and no virtual destructor
struct cRef1
{
	virtual bool s0(uint32_t iid, void **out);
	virtual uint32_t s1();
	virtual uint32_t s2();
	int refCount;
	uint32_t Release();
};

#pragma code_seg(".text$008961F6")
uint32_t cRef1::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

// the font's metrics view
struct cFont
{
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual void s3();
	virtual void s4();
	virtual void s5();
	virtual void s6();
	virtual int v7();
	char pad[0x3c - 4];
	int m3c;
	uint32_t flags40;
	char pad2[0x4c - 0x44];
	int m4c;
	char pad3[0x54 - 0x50];
	float f54;
	float f58;
	char pad4[0x68 - 0x5c];
	float f68;
	float f6c;
	float f70;
	int m74;
	int m78;
	int m7c;
	int m80;
	int m84;

	int Ascent();
	void SetFlags(uint32_t mask, bool set);
	void SetMode(int v);
	float GetF54();
	float GetF58();
	bool GetM7c(uint32_t *out);
	bool SetM7c(uint32_t v);
	bool IsTwo(uint32_t v);
	void GetF68(float *a, float *b);
	void GetF70(float *a, float *b);
	void GetM74(int *a, int *b);
	void SetM74(int a, int b);
	int Sum7c();
	int Get3c(int a, int b);
	int Sum84();
};

#pragma code_seg(".text$0089603D")
int cFont::Ascent()
{
	return v7() - m80;
}

#pragma code_seg(".text$008962A9")
void cFont::SetFlags(uint32_t mask, bool set)
{
	mask &= 0x3c;
	if (set)
		flags40 |= mask;
	else
		flags40 &= ~mask;
}

#pragma code_seg(".text$00896654")
void cFont::SetMode(int v)
{
	if (v)
		m4c = v;
}

#pragma code_seg(".text$00896662")
float cFont::GetF54()
{
	return f54;
}

#pragma code_seg(".text$00896666")
float cFont::GetF58()
{
	return f58;
}

#pragma code_seg(".text$0089666A")
bool cFont::GetM7c(uint32_t *out)
{
	*out = m7c;
	return true;
}

#pragma code_seg(".text$00896678")
bool cFont::SetM7c(uint32_t v)
{
	m7c = v;
	return true;
}

#pragma code_seg(".text$00896684")
bool cFont::IsTwo(uint32_t v)
{
	bool r = false;
	if (v == 2)
		r = true;
	return r;
}

#pragma code_seg(".text$00896692")
void cFont::GetF68(float *a, float *b)
{
	*a = f68;
	*b = f6c;
}

#pragma code_seg(".text$008966A7")
void cFont::GetF70(float *a, float *b)
{
	*a = f70;
	*b = 1.0f;
}

#pragma code_seg(".text$008966BB")
void cFont::GetM74(int *a, int *b)
{
	*a = m74;
	*b = m78;
}

#pragma code_seg(".text$008966D0")
void cFont::SetM74(int a, int b)
{
	if (m74 != a)
		m74 = a;
	if (m78 != b)
		m78 = b;
}

#pragma code_seg(".text$008966EB")
int cFont::Sum7c()
{
	return m78 + m3c;
}

#pragma code_seg(".text$008966F2")
int cFont::Get3c(int a, int b)
{
	return m3c;
}

#pragma code_seg(".text$008966F8")
int cFont::Sum84()
{
	return m84 + m78;
}
#pragma code_seg()
