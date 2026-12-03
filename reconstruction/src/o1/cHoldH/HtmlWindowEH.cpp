// flags: o1
// Release of a held interface, ignoring exceptions (names inferred).
struct cIfH
{
	virtual void v0();
	virtual void v1();
	virtual void Release();
};
struct cHoldH
{
	cIfH *p;
	void F96D();
};

#pragma code_seg(".text$008FA96D")
void cHoldH::F96D()
{
	if (p)
	{
		try
		{
			p->Release();
		}
		catch (...)
		{
		}
	}
}
#pragma code_seg()
