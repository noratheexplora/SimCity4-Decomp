//@@block 0079A660
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct W6 { V1 V1 virtual void Release(); V4 virtual void Set(bool, bool); };
struct Q6 { virtual bool QI(unsigned, void**); };
struct Sub6 { V4 V4 V1 V1 V1 virtual Q6* GetQ(); V64 V16 virtual void Refresh(); };
struct C6 {
	int f0; Sub6 sub; char p8[0xb0 - 8]; int b0; int pb4; int b8; char pbc[0xe8 - 0xbc];
	int e8; int ec; char pf0[0xfc - 0xf0]; int fc; int f100;
	void F(int pos);
};
#pragma code_seg(".text$0079A660")
void C6::F(int pos)
{
	int n = (b8 - b0 + f100) / (fc + f100);
	int v = pos;
	if (v > e8 - n) v = e8 - n;
	if (v < 0) v = 0;
	if (ec != v) {
		ec = v;
		sub.Refresh();
	}
	W6* w;
	if (sub.GetQ()->QI(0x8a25ce2c, (void**)&w)) {
		w->Set(v > 0, v < e8 - n);
		w->Release();
	}
}
#pragma code_seg()




