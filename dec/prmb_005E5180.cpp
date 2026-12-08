//@@block 005E5180
struct G165_E_005E5180 { int x, y, z; };
struct G165_V_005E5180 { G165_E_005E5180 *b; G165_E_005E5180 *e; };
char G165_Expand_005E5180(int n, bool h, unsigned char a);
#pragma code_seg(".text$005E5180")
unsigned char G165_Flood_005E5180(G165_V_005E5180 *v, unsigned char a, char d)
{
    G165_E_005E5180 *c_19;
    {
        c_19 = *(G165_E_005E5180 * volatile*)&v->e;
        {
            G165_E_005E5180 *p = v->b;
            G165_E_005E5180 * volatile c_102 = p;
            G165_E_005E5180 * c_84 = (*(G165_E_005E5180 * volatile*)&p);
            int n = c_19 - c_84;
            if (n <= 0)
            {
                return 0;
            }
            {
                unsigned char e = a + d;
                {
                    int i2;
                    i2 = p->x;
                    {
                        unsigned i3 = p->y;
                        while (a < e)
                        {
                            int a_79 = i3 - i2;
                            if (G165_Expand_005E5180(n, a_79, a) == 0)
                            {
                                unsigned char c_96 = a;
                                return c_96;
                            }
                            unsigned char c_157 = a;
                            unsigned char c_1 = a;
                            a = c_157 + 1;
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
