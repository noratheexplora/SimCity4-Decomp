//@@block 00657590
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Stream_006574A0 { V4 V1 virtual void GetU8(unsigned char *v); V1 virtual void GetU16(unsigned short *v); virtual void GetI32(int *v); virtual void GetU32(void *v); V1 V1 virtual void GetF32(float *v); V4 V1 virtual char Failed(); };
void __cdecl ReadStr_5D9FA0_006574A0(Stream_006574A0 *s, void *p);
char __cdecl ReadGZ_5D9730_006574A0(Stream_006574A0 *s, unsigned id, void *out, int a);
struct Pt_006574A0 { float x, y, z; unsigned char b, g, r, a; float u, v; };
struct PtVec_006574A0 {
    Pt_006574A0 *_M_start, *_M_finish, *_M_end;
    void resize(unsigned n, const Pt_006574A0 &x);
    Pt_006574A0 &operator[](unsigned i) { return _M_start[i]; }
};
#pragma code_seg(".text$006574A0")
static void ReadPts_006574A0(Stream_006574A0 *s, PtVec_006574A0 *v)
{
    unsigned n;
    s->GetU32(&n);
    v->resize(n, Pt_006574A0());
    for (unsigned i = 0; i < n; i++) {
        s->GetF32(&(*v)[i].x);
        s->GetF32(&(*v)[i].y);
        s->GetF32(&(*v)[i].z);
        s->GetF32(&(*v)[i].u);
        s->GetF32(&(*v)[i].v);
        s->GetU8(&(*v)[i].r);
        s->GetU8(&(*v)[i].g);
        s->GetU8(&(*v)[i].b);
        s->GetU8(&(*v)[i].a);
    }
}
#pragma code_seg()
struct S_00657590_006574A0 {
	char pad[0x64];
	int m64;
	PtVec_006574A0 m68;
	PtVec_006574A0 m74;
	PtVec_006574A0 m80;
	PtVec_006574A0 m8c;
	int m98;
	PtVec_006574A0 m9c;
	PtVec_006574A0 ma8;
	int mb4;
	PtVec_006574A0 mb8;
	void *mc4;
	char mc8[0x14c - 0xc8];
	int m14c;
	int m150;
	char p154[8];
	float m15c[4];
	float m16c;
	char p170[4];
	int m174;
	char m178;
	char p179[0x22c - 0x179];
	float m22c[3];
	char p238[4];
	int m23c;
	char m240;
	char ReadBase_006574A0(Stream_006574A0 *s);
	bool F(Stream_006574A0 *s);
};
#pragma code_seg(".text$00657590")
bool S_00657590_006574A0::F(Stream_006574A0 *s)
{
    unsigned short ver;
    int t;
    s->GetU16(&ver);
    if (ver != 2)
    {
        return 0;
    }
    if (ReadBase_006574A0(s))
    {
        s->GetU32(&m64);
        ReadPts_006574A0(s, &m68);
        ReadPts_006574A0(s, &m74);
        ReadPts_006574A0(s, &m80);
        ReadPts_006574A0(s, &m8c);
        ReadPts_006574A0(s, &m9c);
        ReadPts_006574A0(s, &ma8);
        ReadPts_006574A0(s, &mb8);
        s->GetI32(&t);
        m14c = t;
        s->GetI32(&t);
        m150 = t;
        float *p = m15c;
        int n = 4;
        do
        {
            s->GetF32(p);
            p++;
        }
        while (--n);
        float * a_7 = &m16c;
        s->GetF32(a_7);
        s->GetI32(&t);
        m174 = t;
        ReadStr_5D9FA0_006574A0(s, &m178);
        char *q = 0;
        ReadGZ_5D9730_006574A0(s, 0x26bb767e, &q, 0);
        mc4 = q ? q - 4 : 0;
        ReadGZ_5D9730_006574A0(s, 0x26bb767e, mc8, 0);
        s->GetU32(&m23c);
        p = m22c;
        n = 3;
        do
        {
            s->GetF32(p);
            p++;
        }
        while (--n);
        m178 = 1;
        m240 = 1;
    }
    return s->Failed() == 0;
}
#pragma code_seg()
// submitted: pilot1-a; model claude-opus-5-5
