extern char DAT_00b43e60;
struct gm12Crew { static bool StaticInit(); };
#pragma code_seg(".text$00605620")
bool gm12Crew::StaticInit() { if (!DAT_00b43e60) DAT_00b43e60 = 1; return true; }

struct gm12LC { unsigned rc; void Destroy(); virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
 virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
 virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
 virtual void v30(); virtual void v31(); virtual void v32(); virtual void Del(int); unsigned Release(); };
#pragma code_seg(".text$00479CE0")
unsigned gm12LC::Release() { if (rc > 1) return --rc; Destroy(); Del(1); return 0; }

struct gm12Vec { int p0, p1, p2, p3; unsigned short *finish; int p5; unsigned short *end; void Grow(const unsigned short &); void push_back(const unsigned short &); };
#pragma code_seg(".text$006DC970")
void gm12Vec::push_back(const unsigned short &v) { if (finish != end - 1) { if (finish) *finish = v; ++finish; } else Grow(v); }

struct gm12Ind { char p[0x110]; unsigned flags; };
struct gm12DV { char p[0x48]; gm12Ind *sel; void Look(gm12Ind **, gm12Ind *); void LockIndicator(gm12Ind *a, bool b); };
#pragma code_seg(".text$0046BEB0")
void gm12DV::LockIndicator(gm12Ind *a, bool b) { Look(&a, a); if (a != sel) { if (b) a->flags |= 0x80; else a->flags &= ~0x80; } }
#pragma code_seg()
