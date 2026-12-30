#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Occ_006B7030 { V16 V16 V4 V4 V4 V1 V1 virtual void Unlock(int); };
struct Msg_006B7030 { V4 virtual unsigned Type(); V4 virtual int A9(); V4 virtual int B14(); virtual int C15(); V1 V1 V1 virtual int D19(); V4 virtual int E24(); V4 V1 V1 V1 virtual Occ_006B7030* F32(); };
struct Clk_006B7030 { V4 V4 virtual unsigned Now(); };
extern Clk_006B7030* g_b43d5c_006B7030;
struct Dev_006B7030 { V1 void DoIdle(int); void Ctor(int); void UpdPop(Occ_006B7030*, int, bool); };
struct MessageTarget_006B7030 { V1 V1 V1 virtual char Recv(Msg_006B7030* m) = 0; };
struct GDL_006B7030 : Dev_006B7030, MessageTarget_006B7030 {
	char pad_0x08[0x34]; int f3c; char pad_0x40[0xd4 - 0x40]; unsigned fd4; unsigned fd8;
	virtual char Recv(Msg_006B7030* m);
};
__forceinline bool IsMid_006B7030(unsigned char t) { return t >= 2 && t < 4; }
#pragma code_seg(".text$006B7030")
char GDL_006B7030::Recv(Msg_006B7030* m) {
	switch (m->Type()) {
	case 0x66956814: {
		DoIdle(5);
		unsigned v = fd4;
		if (v != 0 && v < g_b43d5c_006B7030->Now() - fd8) return 0;
		break;
	}
	case 0x7699455:
		Ctor(m->C15());
		return 1;
	case 0x6695681a:
		DoIdle(m->D19());
		return 1;
	case 0xe8bda2e7: {
		Occ_006B7030* o = m->F32();
		int a = m->A9();
		int b = m->B14();
		int c = m->D19();
		if (m->E24() == f3c && IsMid_006B7030((unsigned char)b) != IsMid_006B7030((unsigned char)a)) {
			if (c == 0) o->Unlock(1);
			else UpdPop(o, c, IsMid_006B7030((unsigned char)b));
		}
		return 1;
	}
	}
	return 1;
}
#pragma code_seg()
// submitted: noratheexplora
