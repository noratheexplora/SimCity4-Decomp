// flags: o1
// cAdWrap: 0x0093AFE2 is a cdecl function that calls the member 0x0093AB29 with 0.
// (Near miss 0x00931FD0 Wrap, which calls Sub(a, b) and returns this, lives in
// the same file but is not matched: the original keeps b in eax before the push of this.)
class cAdWrap
{
public:
	cAdWrap &Wrap(int a, int b);     // 0x00931FD0
	void Sub(int a, int b);          // 0x009313B0 (bound by address)
	void Y(int a);                   // 0x0093AB29 (bound by address)
};

#pragma code_seg(".text$0093AFE2")
void __cdecl h2CallY(cAdWrap *p)
{
	p->Y(0);
}

#pragma code_seg()
