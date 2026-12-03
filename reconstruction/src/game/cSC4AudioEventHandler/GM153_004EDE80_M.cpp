struct G153B1_004EDE80 { virtual void b1_004EDE80(); };
struct G153B2_004EDE80 { virtual void b2_004EDE80(); };
struct G153B3_004EDE80 { virtual void b3_004EDE80(); };
struct G153P_004EDE80 { virtual void p0_004EDE80(); virtual void AddRef_004EDE80(); };
struct G153_004EDE80 : G153P_004EDE80, G153B1_004EDE80, G153B2_004EDE80, G153B3_004EDE80 {
	bool QueryInterface_004EDE80(unsigned id, void **ppv);
};
#pragma code_seg(".text$004EDE80")
bool G153_004EDE80::QueryInterface_004EDE80(unsigned id, void **ppv)
{
	switch (id) {
	case 0xbb523bb2:
	case 1:
		*ppv = this;
		AddRef_004EDE80();
		return true;
	case 0x452294aa:
		*ppv = static_cast<G153B2_004EDE80 *>(this);
		AddRef_004EDE80();
		return true;
	case 0x89e51472:
		*ppv = static_cast<G153B3_004EDE80 *>(this);
		AddRef_004EDE80();
		return true;
	}
	return false;
}
#pragma code_seg()
