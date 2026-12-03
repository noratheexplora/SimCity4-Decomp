// flags: o1
// d12: stream-ish destructor leftovers, vptrs stored as raw addresses (style of RZNullStreams.cpp)
void operator delete(void *);
struct sStreamC
{
	void *vptr;
	sStreamC *SDel(unsigned flags);   // 0x0092BCB9
	void BaseDtor();      // 0x0092B62D
};
struct sBasicIos
{
	void *vptr;
	void Base();   // 0x009E8C70 (ios_base dtor)
	sBasicIos *SDel(unsigned flags);   // 0x0092B60B
	void Dtor();   // 0x0092B600
};
struct sHookF62
{
	void *vptr;
	sHookF62 *SDel(unsigned flags);   // 0x0094C851
};
#pragma code_seg(".text$0092BCB9")
sStreamC *sStreamC::SDel(unsigned flags)
{
	vptr = (void *)0xAD1998;
	BaseDtor();
	if (flags & 1)
		delete this;
	return this;
}
#pragma code_seg(".text$0092B600")
void sBasicIos::Dtor()
{
	vptr = (void *)0xAE4CC4;
	Base();
}
#pragma code_seg(".text$0092B60B")
sBasicIos *sBasicIos::SDel(unsigned flags)
{
	vptr = (void *)0xAE4CC4;
	Base();
	if (flags & 1)
		delete this;
	return this;
}
#pragma code_seg(".text$0094C851")
sHookF62 *sHookF62::SDel(unsigned flags)
{
	vptr = (void *)0xAD53EC;
	if (flags & 1)
		delete this;
	return this;
}
void __fastcall IosBase9E8C70(sBasicIos *b);   // 0x009E8C70
#pragma code_seg(".text$0092BBC3")
void __fastcall IosVDtor4(char *p)
{
	int off = (*(int **)p)[1];
	p += 4;
	*(void **)(p + (off - 4)) = (void *)0xAE4D20;
	*(void **)p = (void *)0xAE4CC4;
	IosBase9E8C70((sBasicIos *)p);
}
#pragma code_seg(".text$0092BD37")
void __fastcall IosVDtor8(char *p)
{
	int off = (*(int **)p)[1];
	p += 8;
	*(void **)(p + (off - 8)) = (void *)0xAE4CD4;
	*(void **)p = (void *)0xAE4CC4;
	IosBase9E8C70((sBasicIos *)p);
}
struct sIosAdj
{
	char *SDel(unsigned flags);   // 0x0092BD18
};
#pragma code_seg(".text$0092BD18")
char *sIosAdj::SDel(unsigned flags)
{
	char *o = (char *)this - 8;
	IosVDtor8(o);
	if (flags & 1)
		delete o;
	return o;
}
struct sKeyedDel
{
	void *vptr; char pad[0x14]; void *vptr18;
	void Dtor();   // 0x009393BD
	sKeyedDel *SDelA(unsigned flags);   // 0x00939727
	sKeyedDel *SDelB(unsigned flags);   // 0x009397CF
};
#pragma code_seg(".text$00939727")
sKeyedDel *sKeyedDel::SDelA(unsigned flags)
{
	vptr = (void *)0xAD2898;
	vptr18 = (void *)0xAD285C;
	Dtor();
	if (flags & 1)
		delete this;
	return this;
}
#pragma code_seg(".text$009397CF")
sKeyedDel *sKeyedDel::SDelB(unsigned flags)
{
	vptr = (void *)0xAD2920;
	vptr18 = (void *)0xAD28E4;
	Dtor();
	if (flags & 1)
		delete this;
	return this;
}
#pragma code_seg()
