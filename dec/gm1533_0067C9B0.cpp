//@@block 0067C9B0
#define V1(n) virtual void n();
#define V4(p) V1(p##0) V1(p##1) V1(p##2) V1(p##3)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Z { V1(a) virtual void f1(); virtual void f2(); };
struct R { V1(a) V1(b) V1(c) virtual char f3(unsigned); V4(d) V1(e) virtual Z *f9(unsigned); };
struct P14 { V4(a) V4(b) V1(c) virtual R *f9(); };
struct Main { V4(a) V4(b) V1(c) V1(d) V1(e) virtual void f11(int *); };
struct Ent { unsigned key; Z *z; };
extern void FUN_0067c380(unsigned);
extern void FUN_0077a120(Ent *, Ent *, Ent *, char *, int);
struct Sub {
  int a0, a4;
  int m8, mc;
  W_prmw<int> m10;
  P14 *p14;
  Ent *b18;
  Ent *e1c;
  void FUN_005ff3c0(char);
  void FUN_0067c9b0(char flag);
};
#pragma code_seg(".text$0067C9B0")
void Sub::FUN_0067c9b0(char flag)
{
    Ent *c_4;
    FUN_005ff3c0(flag);
    Ent *e = b18;
    if (e != e1c)
    {
        do
        {
            if (!(p14 && p14->f9()->f3(e->key)))
            {
                Ent *end;
                end = e1c;
                c_4 = *(Ent * volatile*)&e1c;
                Ent * c_424 = *(Ent * volatile*)&e1c;
                if (e + 1 != end)
                {
                    FUN_0077a120(e + 1, end, e, &flag, 0);
                }
                end = c_4 - 1;
                Ent * c_44 = *(Ent * volatile*)&e1c;
                Ent * c_74 = *(Ent * volatile*)&end;
                Ent * c_754 = *(Ent * volatile*)&end;
                e1c = c_74;
                Z *z = end->z;
                if (z)
                {
                    z->f2();
                }
            }
            else
            {
                P14 * c_177 = p14;
                e = 1 + e;
                Z *nz = c_177->f9()->f9((e->key));
                Z *old = (e->z);
                Z * c_123 = *(Z * volatile*)&nz;
                if (c_123 != old)
                {
                    if (old)
                    {
                        old->f2();
                    }
                    Z * c_181 = e->z;
                    (c_181) = nz;
                    if (!(!nz))
                    {
                        nz->f1();
                    }
                }
            }
        }
        while (e != e1c);
    }
    if (m8 != mc && (flag))
    {
        int zero[3] = {0, 0, 0};
        Main *mm = (Main *)((char *)this - 0x1c);
        mm->f11(zero);
        FUN_0067c380(0xc53d10aa);
    }
}
#pragma code_seg()




