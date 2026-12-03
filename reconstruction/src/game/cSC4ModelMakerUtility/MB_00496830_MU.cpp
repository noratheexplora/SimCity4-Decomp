//@@block 00496830
// rewrite: cSC4ModelMakerUtility::GetAllModelInstanceIDs
typedef unsigned int uint;
struct Vec_4968_00496830 { uint *b, *e, *c; };
struct Inst_4968_00496830 { uint v[4]; };
extern int DAT_00b216fc_00496830;
extern int DAT_00b094a4[][5];
uint __cdecl FUN_005f8ab0_005F8AB0_00496830(uint, uint);
#pragma code_seg(".text$00496830")
uint __cdecl GetAllModelInstanceIDs_00496830_00496830(Vec_4968_00496830 &v, uint type, int i, int zoom, int rot, int alt, bool flip, uint *outA, uint *outB)
{
    uint a = 0;
    uint b = 0;
    uint r = 0;
    {
        int sub = DAT_00b094a4[DAT_00b216fc_00496830][zoom];
        switch (type)
        {
            case 0x27812820:
            a = v.b[i];
            b = v.b[i + 1];
            r = v.b[i + 2];
            break;
            case 0x27812821:
            {
                int o = rot * 3;
                if (!flip)
                {
                    o += alt;
                }
                a = v.b[i];
                b = v.b[i + 1];
                Inst_4968_00496830 *base = (Inst_4968_00496830 *)v.b[i + 2];
                if (base == 0)
                {
                    r = 0;
                }
                else
                {
                    r = (uint)&base[sub * 16 + o % 4];
                }
                break;
            }
            case 0x27812822:
            {
                int o = rot * 3;
                if (!flip)
                {
                    o += alt;
                }
                uint k = FUN_005f8ab0_005F8AB0_00496830(sub, o % 4);
                a = v.b[i];
                b = v.b[i + 1];
                r = v.b[i + k + 2];
                break;
            }
            case 0x27812823:
            a = v.b[i];
            b = v.b[i + 1];
            r = v.b[i + sub + 2];
            break;
        }
    }
    if (outA)
    {
        *outA = a;
    }
    if (outB)
    {
        *outB = b;
    }
    return r;
}
#pragma code_seg()
