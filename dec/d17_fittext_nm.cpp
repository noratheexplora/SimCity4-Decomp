// flags: o1
// NM 00896A2D truncate a text string to a pixel width (measure with the font object), strip trailing spaces, append the ellipsis; draft, control flow complete
struct d17Rd {
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual void s3() = 0;
	virtual void s4() = 0;
	virtual void s5() = 0;
	virtual char *Data(unsigned, unsigned, int) = 0;  // 0x18
	virtual unsigned Len() = 0;  // 0x1c
	virtual void s8() = 0;
	virtual void s9() = 0;
	virtual void s10() = 0;
	virtual void s11() = 0;
	virtual void s12() = 0;
	virtual void s13() = 0;
	virtual void s14() = 0;
	virtual void Trunc(unsigned) = 0;  // 0x3c
	virtual void s16() = 0;
	virtual void Append(char *, unsigned) = 0;  // 0x44
};
struct d17Fm {
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual void s3() = 0;
	virtual void s4() = 0;
	virtual void s5() = 0;
	virtual void s6() = 0;
	virtual void s7() = 0;
	virtual void s8() = 0;
	virtual void s9() = 0;
	virtual void s10() = 0;
	virtual void s11() = 0;
	virtual void s12() = 0;
	virtual void s13() = 0;
	virtual void s14() = 0;
	virtual void s15() = 0;
	virtual void s16() = 0;
	virtual void s17() = 0;
	virtual void s18() = 0;
	virtual void s19() = 0;
	virtual void s20() = 0;
	virtual void s21() = 0;
	virtual void s22() = 0;
	virtual void s23() = 0;
	virtual void s24() = 0;
	virtual void s25() = 0;
	virtual void s26() = 0;
	virtual void s27() = 0;
	virtual void s28() = 0;
	virtual void s29() = 0;
	virtual void s30() = 0;
	virtual void s31() = 0;
	virtual void s32() = 0;
	virtual void s33() = 0;
	virtual void s34() = 0;
	virtual void s35() = 0;
	virtual void s36() = 0;
	virtual void s37() = 0;
	virtual void s38() = 0;
	virtual void s39() = 0;
	virtual void s40() = 0;
	virtual void s41() = 0;
	virtual unsigned Measure(unsigned) = 0;  // 0xa8
	virtual void s43() = 0;
	virtual void s44() = 0;
	virtual void s45() = 0;
	virtual void s46() = 0;
	virtual void s47() = 0;
	virtual int Width(char *, unsigned) = 0;  // 0xc0
};
struct d17Vec { char *b, *e; };
struct d17T {
	unsigned Fit(d17Rd *s, d17Rd *ell, d17Vec *clip, bool skip);
};
#pragma code_seg(".text$00896A2D")
unsigned d17T::Fit(d17Rd *s, d17Rd *ell, d17Vec *clip, bool skip)
{
	d17Fm *f = *(d17Fm **)this;
	unsigned len = s->Len();
	if (!skip) {
		int w = (int)(clip->e - clip->b);
		if (f->Measure((unsigned)(int)s->Data(len, w, 0)) < len) {
			int c = f->Width(ell->Data(ell->Len(), 0, 0), 0);
			if (c >= w) {
				s->Trunc(0);
				return len;
			}
			s->Trunc(f->Measure((unsigned)(int)s->Data(len, w - c, 0)));
			while (s->Len() != 0) {
				if (s->Data(0, 0, 0)[s->Len() - 1] != 0x20) break;
				s->Trunc(s->Len() - 1);
			}
			s->Append(ell->Data(0, 0, 0), ell->Len());
		}
	}
	return len;
}
#pragma code_seg()
