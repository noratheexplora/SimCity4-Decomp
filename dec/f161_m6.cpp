// flags: cl /O2
// Miles Sound System (AIL): mixer source object (thiscall methods).  Names inferred.
extern "C" void MssResample_871E50(void);
extern "C" void MssResample_871FE0(void);
extern "C" void MssResample_871F20(void);
extern unsigned char gMssCaps;      // 0xB53C24

struct MssQW { int lo, hi; };

class MssSrc {
public:
	void (*mix)(void);        // +0x00
	int f04, f08, f0c;
	char pad10[0x98 - 0x10];
	int f98, f9c, fa0;
	void Init();
	int Attach(int a, int b, int c);
	void GetPos(MssQW *p);
	void SetPos(MssQW *p);
};

#pragma code_seg(".text$008720D0")
void MssSrc::Init()
{
	f04 = f08 = f0c = 0;
	f98 = 0;
	f9c = 0;
	if (gMssCaps & 2)
		mix = MssResample_871E50;
	else if (gMssCaps & 4)
		mix = MssResample_871FE0;
	else
		mix = MssResample_871F20;
}

#pragma code_seg(".text$00872110")
int MssSrc::Attach(int a, int b, int c)
{
	if (!a)
		return -1;
	if (f08)
		return -1;
	fa0 = a;
	f08 = c;
	f0c = b;
	return 0;
}

#pragma code_seg(".text$008722D0")
void MssSrc::GetPos(MssQW *p)
{
	MssQW t = *(MssQW *)&f98;
	*p = t;
}

#pragma code_seg(".text$00872300")
void MssSrc::SetPos(MssQW *p)
{
	f98 = p->lo;
	f9c = p->hi;
}
#pragma code_seg()
