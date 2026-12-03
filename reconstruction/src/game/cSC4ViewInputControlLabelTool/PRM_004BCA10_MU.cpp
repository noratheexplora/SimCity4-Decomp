//@@block 004BCA10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw_004BCA10 { T v; W_prmw_004BCA10() {} W_prmw_004BCA10(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004BCA10 &operator=(T x) { v = x; return *this; } };
struct X4bc_004BCA10 { V4 V4 V1 virtual void f9(int, void*, unsigned); V16 V4 V4 V1 V1 V1 virtual void f37(int); };
struct Q4bc_004BCA10 { V1 V1 virtual void Release(); V1 V1 virtual int f5(); };
struct O4bc_004BCA10 { V4 V1 V1 virtual X4bc_004BCA10* f6(); V16 V4 V4 V4 V1 V1 virtual bool GetIf(unsigned, unsigned, void**); };
struct Sub4bc_004BCA10 { int a; int b; };
struct M4bc_004BCA10 { int type; unsigned m4; int m8; Sub4bc_004BCA10* mc; };
struct C4bc_004BCA10 { bool DoMessage(O4bc_004BCA10* p1, M4bc_004BCA10* m); };
#pragma code_seg(".text$004BCA10")
bool C4bc_004BCA10::DoMessage(O4bc_004BCA10* p1, M4bc_004BCA10* m)
{
    O4bc_004BCA10 *c_1;
    O4bc_004BCA10 *c_414;
    {
        O4bc_004BCA10 *c_470;
        O4bc_004BCA10 *c_1095;
        {
            O4bc_004BCA10 *c_7;
            O4bc_004BCA10 *c_247;
            {
                void **a_6;
                O4bc_004BCA10 *c_156;
                {
                    {
                        switch (m->type)
                        {
                            {
                                O4bc_004BCA10 *o;
                                case 0x1a:
                                if ((m->m8 == 4))
                                {
                                    if ((m->mc->b == 0xd))
                                    {
                                        c_470 = *(O4bc_004BCA10* volatile*)&p1;
                                        if (c_470)
                                        {
                                            c_470->f6()->f9(0xf, c_470, 0x8a8dfd4e);
                                        }
                                    }
                                }
                                break;
                                case 0x11:
                                {
                                    {
                                        c_1095 = o;
                                        o = c_1;
                                        {
                                            a_6 = (void**)&p1;
                                            {
                                                O4bc_004BCA10* c_307 = o;
                                                void ** c_1288 = a_6;
                                                if (c_307->GetIf(0xaa4149bf, 0x231a1c57, c_1288))
                                                {
                                                    (c_307->f6())->f37(((Q4bc_004BCA10*)p1)->f5());
                                                    ((Q4bc_004BCA10*)p1)->Release();
                                                    return true;
                                                }
                                            }
                                        }
                                    }
                                    break;
                                    {
                                        {
                                            c_247 = *(O4bc_004BCA10* volatile*)&p1;
                                        }
                                        c_156 = *(O4bc_004BCA10* volatile*)&p1;
                                        c_1 = c_156;
                                    }
                                }
                            }
                            case 3:
                            if (m->m4 != 0x287259f6 || m->m8 != 0x6ba18178 && m->m8 != 0x8a8dfd4a && m->m8 != 0x8a8dfd4e)
                            {
                                break;
                            }
                            else
                            {
                                {
                                    c_414 = p1;
                                    c_7 = *(O4bc_004BCA10* volatile*)&p1;
                                    if (c_7 != 0)
                                    {
                                        O4bc_004BCA10 * c_1141 = c_7;
                                        c_1141->f6()->f9(0xf, c_1141, m->m8);
                                    }
                                }
                                return true;
                            }
                        }
                    }
                }
            }
        }
    }
    return false;
}
#pragma code_seg()
