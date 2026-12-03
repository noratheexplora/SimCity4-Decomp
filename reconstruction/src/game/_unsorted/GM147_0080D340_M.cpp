struct G147B1_0080D340 { virtual void a1(); };
struct G147B2_0080D340 { virtual void a2(); };
struct G147P_0080D340 { virtual void v0(); virtual void AddRef(); };
struct G147A_0080D340 : G147P_0080D340, G147B1_0080D340, G147B2_0080D340 {
	bool QueryInterface(unsigned int id, void **ppv);
};
#pragma code_seg(".text$0080D340")
bool G147A_0080D340::QueryInterface(unsigned int id, void **ppv)
{
	switch (id) {
	case 1:
	case 0x41193c3a:
		*ppv = this;
		AddRef();
		return true;
	case 0x452294aa:
		*ppv = (G147B1_0080D340*)this;
		AddRef();
		return true;
	case 0xe4fda3d4:
		*ppv = (G147B2_0080D340*)this;
		AddRef();
		return true;
	}
	return false;
}
#pragma code_seg()
