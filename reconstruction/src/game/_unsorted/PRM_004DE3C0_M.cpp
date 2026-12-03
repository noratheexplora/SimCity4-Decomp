char G409_00919e96(char *p);
char G409_0091a1a6(char *p);
char G409_0091a225(char *p, char *q);
#pragma code_seg(".text$004DE3C0")
char __stdcall G409_004DE3C0(char *o, char f)
{
    if (f)
    {
        char *a = o + 0x1c;
        char r_5;
        if (G409_00919e96(a))
        {
            r_5 = G409_0091a1a6(o + 0x30);
        }
        else
        {
            r_5 = G409_0091a225(o + 0x30, a);
        }
        return r_5;
    }
    else
    {
        char *b;
        b = o + 0x30;
        if (G409_00919e96(b))
        {
            return G409_0091a1a6(b);
        }
        return 1;
    }
}
#pragma code_seg()
