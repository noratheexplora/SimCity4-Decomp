struct G193Rf_004265D0 { virtual void f0(); virtual void AddRef(); virtual void Release(); };
struct G193Rec_004265D0 {
	G193Rf_004265D0 *p; float f1; int f2; int f3; int f4; int f5; int f6; char c7; char c7b; char pad[2]; int f8, f9;
	G193Rec_004265D0 *Copy_425890(G193Rec_004265D0 *o);
	~G193Rec_004265D0() { if (p) p->Release(); }
};
struct G193G_004265D0 {
	virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
	virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
	virtual void v10(); virtual void v11(); virtual void v12();
	virtual float Get(float a, int b);
};
struct G193Out_004265D0 { float x; float y; int z; };
extern G193G_004265D0 *DAT_00b43cf4;
int __fastcall FUN_00698cd0(int);
struct G193_004265D0 {
	char pad[0x154];
	void *obj;
	bool GetLocation(G193Out_004265D0 *out);
};
#pragma code_seg(".text$004265D0")
bool G193_004265D0::GetLocation(G193Out_004265D0 *out)
{
	if (!obj) return false;
	G193Rec_004265D0 r;
	r.Copy_425890((G193Rec_004265D0 *)FUN_00698cd0((int)obj));
	if (r.f3 < 0 || r.f4 < 0) return false;
	out->x = r.f1;
	out->y = 0;
	out->z = r.f2;
	if (DAT_00b43cf4)
		out->y = DAT_00b43cf4->Get(r.f1, r.f2);
	return true;
}
#pragma code_seg()
