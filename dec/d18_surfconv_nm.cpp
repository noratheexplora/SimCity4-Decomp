// flags: o1
// NM 00931CF0 convert a surface to another pixel format: queries the current format (slot 0x3C), creates a temporary surface of the target format via the graphics service (interface c470d325/20732180), blits, swaps contents back and re-applies size/lock state; draft, flow approximate
struct d18Fmt { int fmt; int pad; };
d18Fmt *Fmt449500(d18Fmt *f, int id);   // 0x449500 (approximate: fills description for a format id)
struct d18Surf {
	virtual void s00() = 0;
	virtual void s04() = 0;
	virtual void Release() = 0;
	virtual bool Create(int a, int b) = 0;
	virtual void Destroy() = 0;
	virtual void s14() = 0;
	virtual bool Lock(int f) = 0;
	virtual void Unlock(int f) = 0;
	virtual void s20() = 0;
	virtual int Width() = 0;
	virtual int Height() = 0;
	virtual void s2C() = 0;
	virtual void *Bits(int n) = 0;
	virtual void s34() = 0;
	virtual void s38() = 0;
	virtual int *Info(int *out) = 0;
	virtual void s40() = 0;
	virtual void s44() = 0;
	virtual void s48() = 0;
	virtual void s4C() = 0;
	virtual void s50() = 0;
	virtual void s54() = 0;
	virtual void s58() = 0;
	virtual void SetRect(int r) = 0;
	virtual void s60() = 0;
	virtual void s64() = 0;
	virtual bool HasClip(int *r) = 0;
	virtual void ClearClip() = 0;
	virtual void s70() = 0;
	virtual void Blit(d18Surf *src, void *bits, int n) = 0;
	virtual int MakeRect(int a, int b, int c) = 0;
	virtual void SetClip(int a, int b, int c, int d) = 0;
};
struct d18Svc {
	virtual void s00() = 0;
	virtual void s04() = 0;
	virtual void s08() = 0;
	virtual bool QI(unsigned a, unsigned b, d18Surf **out) = 0;
};
d18Svc *d18GetSvc();   // 0x90DDF1
#pragma code_seg(".text$00931CF0")
bool d18Convert(d18Surf *s, int unused, int fmt)
{
	int tmpInfo[4];
	int *cur = s->Info(tmpInfo);
	if (*cur == fmt)
		return true;
	int w = s->Width();
	int h = s->Height();
	int clip[3];
	bool hadClip = s->HasClip(clip);
	s->ClearClip();
	if (hadClip)
		s->SetClip(clip[0], clip[1], clip[2], 0);
	d18Surf *tmp = 0;
	d18Svc *svc = d18GetSvc();
	if (!svc->QI(0xc470d325, 0x20732180, &tmp)) {
		if (tmp) tmp->Release();
		return false;
	}
	d18Fmt f = {fmt, 0};
	Fmt449500(&f, fmt);
	if (!tmp->Create(w, h)) {
		if (tmp) tmp->Release();
		return false;
	}
	if (tmp->Lock(0x8010)) {
		tmp->Blit(s, tmp->Bits(0), (int)s->Bits(0));
		tmp->Unlock(0x8010);
	}
	s->Destroy();
	d18Fmt g = {fmt, 0};
	Fmt449500(&g, fmt);
	if (!s->Create(w, h)) {
		if (tmp) tmp->Release();
		return false;
	}
	if (s->Lock(0x8010)) {
		s->Blit(tmp, tmp->Bits(0), (int)s->Bits(0));
		s->Unlock(0x8010);
	}
	if (hadClip)
		s->SetRect(s->MakeRect(clip[2], clip[1], clip[0]));
	if (tmp)
		tmp->Release();
	return true;
}
#pragma code_seg()
