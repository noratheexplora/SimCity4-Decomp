struct Member { void F005e5cb0(); };
struct cRZFastAllocatorGeneralThreadSafe {
	char pad[8];
	Member m;
	cRZFastAllocatorGeneralThreadSafe();
	void F00930b91();
};
#pragma code_seg(".text$005E5E30")
cRZFastAllocatorGeneralThreadSafe::cRZFastAllocatorGeneralThreadSafe()
{
	F00930b91();
	m.F005e5cb0();
}
#pragma code_seg()
