// flags: vc6 /O2 /MT /Zl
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

#pragma code_seg(".text$008722D0")
void MssSrc::GetPos(MssQW *p)
{
    MssQW t = *(MssQW *)&f98;
    {
        MssQW * c_2373 = *(MssQW * volatile*)&p;
        p = c_2373;
        MssQW * c_4 = p;
    }
    *p = t;
}
#pragma code_seg()
