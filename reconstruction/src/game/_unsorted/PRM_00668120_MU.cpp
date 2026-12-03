struct B{
virtual void d0_00668120(){}
virtual void d1_00668120(){}
virtual void d2_00668120(){}
virtual void d3_00668120(){}
virtual void d4_00668120(){}
virtual void d5_00668120(){}
virtual void d6_00668120(){}
virtual void d7_00668120(){}
virtual void d8_00668120(){}
virtual void d9_00668120(){}
virtual void d10_00668120(){}
virtual void d11_00668120(){}
virtual void d12_00668120(){}
virtual void s13();
virtual unsigned char s14(int,int);
};
struct C{
virtual void d0_00668120(){}
virtual void d1_00668120(){}
virtual void d2_00668120(){}
virtual void d3_00668120(){}
virtual void d4_00668120(){}
virtual void d5_00668120(){}
virtual void d6_00668120(){}
virtual void d7_00668120(){}
virtual void d8_00668120(){}
virtual void d9_00668120(){}
virtual void d10_00668120(){}
virtual void d11_00668120(){}
virtual void d12_00668120(){}
virtual void d13_00668120(){}
virtual void s14();
};
struct Nd_00668120{ char p[0x14]; int a; C *c; };
struct Mp_00668120{ unsigned find(Nd_00668120 **out, int *key); Nd_00668120 *head; };
struct W{ char pad[0x24]; Mp_00668120 m; };
#pragma code_seg(".text$00668120")
unsigned char __fastcall FUN_00668120_00668120(char *self, int _edx, int key)
{
    Nd_00668120 *n;
    if (key == 0)
    {
        ((B *)(self - 0x1c))->s13();
        return 1;
    }
    else
    {
        ((W *)self)->m.find(&n, &key);
        Nd_00668120 * c_1878 = *(Nd_00668120 * volatile*)&n;
        if (c_1878 != ((W *)self)->m.head)
        {
            c_1878->c->s14();
            unsigned a_196 = (int)c_1878->c;
            return ((B *)(self - 0x1c))->s14(c_1878->a, a_196);
        }
        return 0;
    }
}
#pragma code_seg()
