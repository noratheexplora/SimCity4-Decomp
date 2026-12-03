// More small members of cGZCanvasW32 (names from the Mac build; layout inferred)
typedef unsigned int uint32_t;

class cGZCanvasW32Misc
{
public:
	virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
	virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11();
	virtual void V12(); virtual void V13(); virtual void V14();
	virtual uint32_t Slot15();
	int GetW();
	int GetH();
	uint32_t Get98();
	uint32_t Forward98CAE0();
	char pad[0x4c - 4];
	int left, top, right, bottom;   // +0x4c
	char pad5c[0x98 - 0x5c];
	uint32_t v98;
};

#pragma code_seg(".text$0098CAE0")
uint32_t cGZCanvasW32Misc::Forward98CAE0() { return Slot15(); }
#pragma code_seg(".text$0098CAF0")
unsigned short Zero98CAF0() { return 0; }
#pragma code_seg(".text$0098CC30")
int cGZCanvasW32Misc::GetW() { return right - left; }
#pragma code_seg(".text$0098CC40")
int cGZCanvasW32Misc::GetH() { return bottom - top; }
#pragma code_seg(".text$0098CC50")
uint32_t cGZCanvasW32Misc::Get98() { return v98; }
#pragma code_seg()
