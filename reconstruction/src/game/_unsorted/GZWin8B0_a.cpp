// f80: GZWin-derived classes 0x8B0010-0x8B0130
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

void *__cdecl operator new[](unsigned int);
void __cdecl operator delete[](void *);

struct Obj { void ctorGen(); };

struct Win
{
	void Body8AFA30();
	Win *Dtor8B0010(uint32_t);
	Win *New8B0040();
	Win *Dtor8B00A0(uint32_t);
	Win *New8B00D0();
	Win *Dtor8B0130(uint32_t);
};

#pragma code_seg(".text$008B0010")
Win *Win::Dtor8B0010(uint32_t flags)
{
	FLD(uint32_t, 0) = 0xac7e60;
	FLD(uint32_t, 0xd8) = 0xac7de0;
	Body8AFA30();
	if (flags & 1)
		operator delete[](this);
	return this;
}
#pragma code_seg(".text$008B0040")
Win *Win::New8B0040()
{
	Win *p = (Win *)operator new[](0x140);
	if (p) {
		((Obj *)p)->ctorGen();
		((uint32_t *)p)[0x128 / 4] = 0;
		((uint32_t *)p)[0x12c / 4] = 0;
		((uint32_t *)p)[0x130 / 4] = 0;
		((uint32_t *)p)[0x134 / 4] = 0;
		((uint8_t *)p)[0x138] = 0;
		((uint32_t *)p)[0x13c / 4] = 0;
		((uint32_t *)p)[0] = 0xac8158;
		((uint32_t *)p)[0xd8 / 4] = 0xac80d8;
		return p;
	}
	return 0;
}
#pragma code_seg(".text$008B00A0")
Win *Win::Dtor8B00A0(uint32_t flags)
{
	FLD(uint32_t, 0) = 0xac8158;
	FLD(uint32_t, 0xd8) = 0xac80d8;
	Body8AFA30();
	if (flags & 1)
		operator delete[](this);
	return this;
}
#pragma code_seg(".text$008B00D0")
Win *Win::New8B00D0()
{
	Win *p = (Win *)operator new[](0x13c);
	if (p) {
		((Obj *)p)->ctorGen();
		((uint32_t *)p)[0x128 / 4] = 0;
		((uint32_t *)p)[0x12c / 4] = 0;
		((uint32_t *)p)[0x130 / 4] = 0;
		((uint32_t *)p)[0x134 / 4] = 0;
		((uint8_t *)p)[0x138] = 0;
		((uint32_t *)p)[0] = 0xac8450;
		((uint32_t *)p)[0xd8 / 4] = 0xac83d0;
		return p;
	}
	return 0;
}
#pragma code_seg(".text$008B0130")
Win *Win::Dtor8B0130(uint32_t flags)
{
	FLD(uint32_t, 0) = 0xac8450;
	FLD(uint32_t, 0xd8) = 0xac83d0;
	Body8AFA30();
	if (flags & 1)
		operator delete[](this);
	return this;
}
#pragma code_seg()
