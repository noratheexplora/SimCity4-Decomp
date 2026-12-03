//@@block 00581640
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw_00581640 { T v; W_prmw_00581640() {} W_prmw_00581640(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00581640 &operator=(T x) { v = x; return *this; } };
struct S19 {
	int x0, y0, x1, y1; int id; bool last; float a, b; int k; int p24[4]; float h;
	S19() { id = -1; a = 1.0f; b = 1.0f; k = 3; h = 100.0f; last = true; }
};
struct Map19_00581640 { V64 V16 V16 V1 V1 virtual bool Valid(int, int); };
struct Obj19_00581640 { V16 V16 V16 V4 V4 V1 virtual void Do(int, S19*); };
struct Cfg19_00581640 { char p0[0xc]; int fc; char p10[0x1c - 0x10]; int f1c; char p20[0x30 - 0x20]; float f30; };
extern Map19_00581640* DAT_00b43cec_00581640;
struct C19_00581640 {
	char p0[0xc]; Cfg19_00581640* c; Obj19_00581640* o; int x1, y1, x0, y0; char p24[0x30 - 0x24]; float f30, f34;
	void F(unsigned n);
};
#pragma code_seg(".text$00581640")
void C19_00581640::F(unsigned n)
{
    Map19_00581640 *c_101;
    {
        S19 s;
        Map19_00581640 *m;
        s.id = c->f1c;
        s.a = f30;
        s.b = f34;
        s.k = 3;
        s.h = c->f30;
        {
            Map19_00581640* c_206 = DAT_00b43cec_00581640;
            m = c_206;
            {
                c_101 = m;
                if (c_101->Valid(x0, y0) && c_101->Valid(x1, y1))
                {
                    for (unsigned i = 0; i < n; i++)
                    {
                        s.x1 = x1;
                        s.y1 = y1;
                        s.x0 = x0;
                        s.y0 = y0;
                        s.last = (i == n - 1);
                        {
                            {
                                S19 c_186 = s;
                                S19 c_102 = c_186;
                            }
                            int a_232 = (c->fc);
                            S19 c_249 = s;
                            {
                                S19* a_233 = &s;
                                Obj19_00581640* c_248 = o;
                                c_248->Do(a_232, a_233);
                            }
                        }
                    }
                    x0 = x1;
                    y0 = y1;
                }
            }
        }
    }
}
#pragma code_seg()
