// d31: cGfxSys scalar deleting destructor as a plain function (name inferred)
typedef unsigned int uint32_t;
void __cdecl RZSTLFree(void *p);   // 0x0090CF63
void __cdecl GfxOpDelete(void *p);   // 0x005E5620
struct cBase8D { ~cBase8D(); };   // 0x0090D964
struct tVec24D { ~tVec24D(); };   // 0x00991600
struct cGfxD
{
	void Shutdown();   // 0x00990E40
};
struct cGfxSysD
{
	void *vt0; void *vt1; cBase8D b8; uint32_t pad[2]; uint32_t *buf14; char rest[0x10 - 4];
	tVec24D vec24;
};
#pragma code_seg(".text$00991750")
cGfxSysD *__fastcall GfxSysDeleting(cGfxSysD *p, int edx, unsigned flags)
{
	p->vt0 = (void *)0xadb2e0;
	p->vt1 = (void *)0xadb2c8;
	*(void **)&p->b8 = (void *)0xadb2b4;
	((cGfxD *)p)->Shutdown();
	p->vec24.~tVec24D();
	if (p->buf14)
		RZSTLFree(p->buf14);
	p->b8.~cBase8D();
	if (flags & 1)
		GfxOpDelete(p);
	return p;
}
#pragma code_seg()
