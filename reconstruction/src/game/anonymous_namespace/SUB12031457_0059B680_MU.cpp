#include <vector>
#include <math.h>
struct G1700Exc_0059B680_0059B680 { char b[0x1c]; };
struct G1700A_0059B680_0059B680 { char d[0x14]; };
typedef std::vector<G1700A_0059B680_0059B680> G1700Args_0059B680_0059B680;
extern float G1700One_00B0A508_0059B680;
struct G1700V3_0059B680_0059B680 {
	float x, y, z;
	G1700V3_0059B680_0059B680() {}
	G1700V3_0059B680_0059B680(float a, float b, float c) : x(a), y(b), z(c) {}
	G1700V3_0059B680_0059B680 &operator=(const G1700V3_0059B680_0059B680 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	G1700V3_0059B680_0059B680 Normalized() const { return *this * (G1700One_00B0A508_0059B680 / Length()); }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	G1700V3_0059B680_0059B680 operator*(float s) const { return G1700V3_0059B680_0059B680(x * s, y * s, z * s); }
};
struct G1700V2_0059B680_0059B680 { float x, y; G1700V2_0059B680_0059B680() {} G1700V2_0059B680_0059B680 &operator=(const G1700V2_0059B680_0059B680 &o) { x = o.x; y = o.y; return *this; } };
struct G1700W_0059B680_0059B680 { float freq; G1700V3_0059B680_0059B680 amp; G1700V3_0059B680_0059B680 dir; G1700W_0059B680_0059B680 *Ctor_0059BAD0(); };
struct G1700WV_0059B680_0059B680 { G1700W_0059B680_0059B680 *b, *e, *eos; void push_back(const G1700W_0059B680_0059B680 *x); };
struct G1700Blk_0059B680_0059B680 {
	char p0[0xf8]; unsigned flags; char p1[0x1f4 - 0xfc];
	float screw; G1700WV_0059B680_0059B680 wiggles; float uvScale; G1700V2_0059B680_0059B680 uv;
	G1700V3_0059B680_0059B680 alphaDir; std::vector<float> alpha;
};
struct G1700FV_0059B680_0059B680 { float *Erase_00464180(float *f, float *l); };
extern std::vector<unsigned> G1700Idx_00B22D2C_0059B680;
char __cdecl G1700Find_0067A7D0_0059B680(std::vector<unsigned> *idx, G1700Args_0059B680_0059B680 *args, const char *name, int n);
float __cdecl G1700F_0067BBA0_0059B680(G1700A_0059B680_0059B680 *a);
float __cdecl G1700FR_00597BF0_0059B680(G1700A_0059B680_0059B680 *a, float lo, float hi);
G1700V3_0059B680_0059B680 __cdecl G1700V3_0067C060_0059B680(G1700A_0059B680_0059B680 *a);
G1700V2_0059B680_0059B680 __cdecl G1700V2_0067BF90_0059B680(G1700A_0059B680_0059B680 *a);
void __cdecl G1700Err_0067A250_0059B680(G1700Exc_0059B680_0059B680 *, const char *fmt, ...);
extern char G1700TI_00B024F4_0059B680[];
void __declspec(noreturn) __stdcall G1700Throw_009EF84F_0059B680(void *, void *);
inline float G1700Ranged_0059B680_0059B680(G1700A_0059B680_0059B680 *a, float lo, float hi)
{
	float v = G1700F_0067BBA0_0059B680(a);
	if (v < lo || v > hi) {
		G1700Exc_0059B680_0059B680 e;
		G1700Err_0067A250_0059B680(&e, "argument out of range: expecting [%g..%g], got %g", (double)lo, (double)hi, (double)v);
		G1700Throw_009EF84F_0059B680(&e, G1700TI_00B024F4_0059B680);
	}
	return v;
}
struct G1700Cmd_0059B680_0059B680 { void Parse(G1700Args_0059B680_0059B680 *args, G1700Blk_0059B680_0059B680 *blk); };
//@@block 0059B680
#pragma code_seg(".text$0059B680")
void G1700Cmd_0059B680_0059B680::Parse(G1700Args_0059B680_0059B680 *args, G1700Blk_0059B680_0059B680 *blk)
{
	if (G1700Find_0067A7D0_0059B680(&G1700Idx_00B22D2C_0059B680, args, "screw", 1))
		blk->screw = G1700F_0067BBA0_0059B680(&(*args)[G1700Idx_00B22D2C_0059B680[0]]) * 0.02;

	if (G1700Find_0067A7D0_0059B680(&G1700Idx_00B22D2C_0059B680, args, "wiggle", 4)) {
		G1700W_0059B680_0059B680 w;
		w.Ctor_0059BAD0();
		float amp = G1700F_0067BBA0_0059B680(&(*args)[G1700Idx_00B22D2C_0059B680[0]]);
		w.amp.x = 0;
		w.amp.y = amp;
		w.amp.z = 0;
		w.freq = G1700F_0067BBA0_0059B680(&(*args)[G1700Idx_00B22D2C_0059B680[1]]);
		float r = G1700F_0067BBA0_0059B680(&(*args)[G1700Idx_00B22D2C_0059B680[2]]);
		float a = G1700FR_00597BF0_0059B680(&(*args)[G1700Idx_00B22D2C_0059B680[3]], 0.0f, 1.0f) * 6.2831855f;
		w.dir.x = cosf(a) * r;
		w.dir.y = 0;
		w.dir.z = -sinf(a) * r;
		blk->wiggles.push_back(&w);
	}
	if (G1700Find_0067A7D0_0059B680(&G1700Idx_00B22D2C_0059B680, args, "wiggleDir", 2)) {
		G1700W_0059B680_0059B680 w;
		w.Ctor_0059BAD0();
		w.freq = G1700F_0067BBA0_0059B680(&(*args)[G1700Idx_00B22D2C_0059B680[0]]);
		w.dir = G1700V3_0067C060_0059B680(&(*args)[G1700Idx_00B22D2C_0059B680[1]]);
		if (G1700Idx_00B22D2C_0059B680.size() > 2) {
			w.amp = G1700V3_0067C060_0059B680(&(*args)[G1700Idx_00B22D2C_0059B680[2]]);
		} else {
			w.amp.x = 0;
			w.amp.y = 0;
			w.amp.z = 0;
		}
		blk->wiggles.push_back(&w);
	}
	if (G1700Find_0067A7D0_0059B680(&G1700Idx_00B22D2C_0059B680, args, "wiggleVerts", 0))
		blk->flags |= 0x100;
	if (G1700Find_0067A7D0_0059B680(&G1700Idx_00B22D2C_0059B680, args, "uv", 1)) {
		blk->uvScale = G1700F_0067BBA0_0059B680(&(*args)[G1700Idx_00B22D2C_0059B680[0]]);
		blk->uv = G1700V2_0067BF90_0059B680(&(*args)[G1700Idx_00B22D2C_0059B680[1]]);
		blk->flags |= 0x100;
	}
	if (G1700Find_0067A7D0_0059B680(&G1700Idx_00B22D2C_0059B680, args, "alpha", 2)) {
		blk->alphaDir = G1700V3_0067C060_0059B680(&(*args)[G1700Idx_00B22D2C_0059B680[0]]).Normalized();
		std::vector<float> &al = blk->alpha;
		((G1700FV_0059B680_0059B680 *)&al)->Erase_00464180(al.begin(), al.end());
		for (unsigned i = 1; i < G1700Idx_00B22D2C_0059B680.size(); i++) {
			al.push_back(G1700Ranged_0059B680_0059B680(&(*args)[G1700Idx_00B22D2C_0059B680[i]], 0.0f, 1.0f));
		}
		blk->flags |= 0x100;
	}
}
#pragma code_seg()
// submitted: wave18-d; model claude-opus-5-5
