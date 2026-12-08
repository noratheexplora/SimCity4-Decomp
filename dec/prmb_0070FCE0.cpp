//@@block 0070FCE0
struct Cell_0070FCE0 { char p[0xc]; unsigned a, b; Cell_0070FCE0 *next; };
struct Row_0070FCE0 { Cell_0070FCE0 **cells; int x, y; };
struct C_0070FCE0 {
	char p[0x60]; short f60; char q[0x1a]; Row_0070FCE0 *rows; char r[0x114]; int h; int w;
	void F();
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0070FCE0")
void C_0070FCE0::F()
{
    f60 = 1;
    if (h >= 0)
    {
        int i = 0;
        do
        {
            int j = 0;
            if (w >= 0)
            {
                do
                {
                    {
                        Cell_0070FCE0 *c = rows[i].cells[j];
                        if (c)
                        {
                            do
                            {
                                c->a = 0;
                                int a_31 = c->b;
                                *W_addr(a_31) = 0;
                                c = c->next;
                            }
                            while (c);
                        }
                    }
                    j++;
                }
                while (j <= w);
            }
            i++;
        }
        while (i <= h);
    }
}
#pragma code_seg()
