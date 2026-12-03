//@@block 00751C80
template <class T> struct W_prmw_00751C80_00751C80 { T v; W_prmw_00751C80_00751C80() {} W_prmw_00751C80_00751C80(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00751C80_00751C80 &operator=(T x) { v = x; return *this; } };
struct F7P_00751C80_00751C80 { char p0[0x14]; W_prmw_00751C80_00751C80<int> a; int b; };
struct F7Vtx_00751C80_00751C80 { float x, y, z, w, u, v, p0, p1; };
extern int DAT_00b0d700_00751C80_00751C80;
extern int DAT_00b0d704_00751C80_00751C80;
extern float DAT_00b0d708_00751C80_00751C80;
extern int DAT_00b4c70c_00751C80_00751C80;
extern float DAT_00ab4330_00751C80_00751C80[];
extern unsigned DAT_00b4c754_00751C80_00751C80;
extern F7Vtx_00751C80_00751C80 *DAT_00b4c758_00751C80_00751C80;
extern F7Vtx_00751C80_00751C80 *DAT_00b4c75c_00751C80_00751C80;
extern float DAT_00b4c734_00751C80_00751C80;
extern float DAT_00b4c730_00751C80_00751C80;
#pragma code_seg(".text$00751C80")
void __stdcall F7_AssignTexCoords_00751C80_00751C80(F7P_00751C80_00751C80 *p)
{
    unsigned i;
    int a = p->a;
    if (DAT_00b0d700_00751C80_00751C80 == a)
    {
        if (DAT_00b0d704_00751C80_00751C80 == p->b)
        {
            return;
        }
    }
    DAT_00b0d700_00751C80_00751C80 = a;
    DAT_00b0d704_00751C80_00751C80 = p->b;
    {
        float s = DAT_00b0d708_00751C80_00751C80 * DAT_00ab4330_00751C80_00751C80[DAT_00b4c70c_00751C80_00751C80];
        switch (DAT_00b0d704_00751C80_00751C80)
        {
            case 0:
            i = 0;
            if (i < DAT_00b4c754_00751C80_00751C80)
            {
                do
                {
                    DAT_00b4c758_00751C80_00751C80[i].u = s * DAT_00b4c758_00751C80_00751C80[i].x;
                    DAT_00b4c758_00751C80_00751C80[i].v = s * DAT_00b4c758_00751C80_00751C80[i].z;
                    DAT_00b4c75c_00751C80_00751C80[i].u = s * DAT_00b4c75c_00751C80_00751C80[i].x;
                    DAT_00b4c75c_00751C80_00751C80[i].v = s * DAT_00b4c75c_00751C80_00751C80[i].z;
                    i++;
                }
                while (i < DAT_00b4c754_00751C80_00751C80);
            }
            break;
            case 1:
            for (i = 0; i < DAT_00b4c754_00751C80_00751C80; i++)
            {
                DAT_00b4c758_00751C80_00751C80[i].u = s * DAT_00b4c758_00751C80_00751C80[i].z;
                DAT_00b4c758_00751C80_00751C80[i].v = (DAT_00b4c734_00751C80_00751C80 - DAT_00b4c758_00751C80_00751C80[i].x) * s;
                DAT_00b4c75c_00751C80_00751C80[i].u = s * DAT_00b4c75c_00751C80_00751C80[i].z;
                DAT_00b4c75c_00751C80_00751C80[i].v = (DAT_00b4c734_00751C80_00751C80 - DAT_00b4c75c_00751C80_00751C80[i].x) * s;
            }
            break;
            case 2:
            for (i = 0; i < DAT_00b4c754_00751C80_00751C80; i++)
            {
                DAT_00b4c758_00751C80_00751C80[i].u = (DAT_00b4c734_00751C80_00751C80 - DAT_00b4c758_00751C80_00751C80[i].x) * s;
                DAT_00b4c758_00751C80_00751C80[i].v = (DAT_00b4c730_00751C80_00751C80 - DAT_00b4c758_00751C80_00751C80[i].z) * s;
                DAT_00b4c75c_00751C80_00751C80[i].u = (DAT_00b4c734_00751C80_00751C80 - DAT_00b4c75c_00751C80_00751C80[i].x) * s;
                DAT_00b4c75c_00751C80_00751C80[i].v = (DAT_00b4c730_00751C80_00751C80 - DAT_00b4c75c_00751C80_00751C80[i].z) * s;
            }
            break;
            case 3:
            for (i = 0; i < DAT_00b4c754_00751C80_00751C80; i++)
            {
                DAT_00b4c758_00751C80_00751C80[i].u = (DAT_00b4c730_00751C80_00751C80 - DAT_00b4c758_00751C80_00751C80[i].z) * s;
                DAT_00b4c758_00751C80_00751C80[i].v = s * DAT_00b4c758_00751C80_00751C80[i].x;
                DAT_00b4c75c_00751C80_00751C80[i].u = (DAT_00b4c730_00751C80_00751C80 - DAT_00b4c75c_00751C80_00751C80[i].z) * s;
                DAT_00b4c75c_00751C80_00751C80[i].v = s * DAT_00b4c75c_00751C80_00751C80[i].x;
            }
            break;
            case 4:
            break;
        }
    }
}
#pragma code_seg()
