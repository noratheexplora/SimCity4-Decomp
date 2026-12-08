typedef unsigned int uint;
struct Buf { unsigned char* b; unsigned char* e; unsigned char* c; Buf(uint n); };
void __cdecl FUN_0090cf63(void* p);
#pragma code_seg(".text$00608F20")
void FUN_00608f20(Buf* v, uint* stride, int* pr, char flag)
{
    unsigned char *c_147;
    unsigned char *c_89;
    int* c_167 = pr;
    {
        int *c_129;
        unsigned t = c_167[0];
        int* c_165 = pr;
        {
            c_129 = c_165;
            c_129[0] = c_129[1];
        }
        int* c_52 = pr;
        c_52[1] = t;
    }
    if (*stride != 0)
    {
        Buf tmp(v->e - v->b);
        {
            int w = *stride;
            unsigned char* dst = tmp.b;
            {
                int h = (uint)(v->e - (v->b)) / (uint)*stride;
                int x;
                x = 0;
                if (w > x)
                {
                    do
                    {
                        if (flag)
                        {
                            for (int y = 0; y < h; y++)
                            {
                                c_147 = v->b;
                                {
                                    unsigned char c = c_147[y * w + x];
                                    switch (c)
                                    {
                                        case 2:
                                        c = 1;
                                        break;
                                        case 1:
                                        c = 2;
                                        break;
                                        case 3:
                                        break;
                                        case 0:
                                        break;
                                    }
                                    unsigned char* c_341 = *(unsigned char* volatile*)&dst;
                                    unsigned char* c_211 = c_341;
                                    c_211[y] = c;
                                }
                            }
                        }
                        else
                        {
                            int y = 0;
                            if (y < h)
                            {
                                do
                                {
                                    unsigned char* c_257 = dst;
                                    c_257[y] = v->b[y * w + x];
                                    ++y;
                                }
                                while (y < h);
                            }
                        }
                        x++;
                        dst += h;
                    }
                    while (w > x);
                }
                *stride = h;
            }
        }
        {
            unsigned char* old = v->b;
            unsigned char* c_68 = v->b;
            c_89 = tmp.b;
            v->b = c_89;
            unsigned char* c_256 = tmp.e;
            v->e = c_256;
            v->c = tmp.c;
            if (old)
            {
                FUN_0090cf63(old);
            }
        }
    }
}
#pragma code_seg()
