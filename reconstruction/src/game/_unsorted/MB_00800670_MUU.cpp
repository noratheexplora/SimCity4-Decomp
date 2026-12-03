//@@block 00800670
struct A80_00800670_00800670 { int t; int pad[5]; unsigned short s; };
struct B80_00800670_00800670 { int pad; int f4; int f8; };
struct C80_00800670_00800670 { int pad[5]; int f14; int f18; };
#pragma code_seg(".text$00800670")
char FUN_00800670_00800670_00800670(A80_00800670_00800670* a, B80_00800670_00800670* b, C80_00800670_00800670* c)
{
    switch (a->t)
    {
        case 0x60:
        c->f14 = ((unsigned short)0 < a->s) + 7;
        c->f18 = 0;
        return 1;
        case 0x61:
        c->f14 = 9;
        c->f18 = 0;
        return 1;
        case 0x62:
        c->f14 = 10;
        c->f18 = 0;
        return 1;
        case 0x7b:
        if (b->f4 != 0x100 || b->f8 != 1)
        {
            break;
            case 0x64:
            c->f14 = 4;
            c->f18 = 0;
            return 1;
            case 0x65:
            c->f14 = 6;
            c->f18 = 0;
            return 1;
            case 0x6d:
            c->f14 = 3;
            c->f18 = 8;
            return 1;
            case 0x78:
            c->f14 = 2;
            c->f18 = 0xb;
            return 1;
            case 0x7d:
            c->f14 = 3;
            c->f18 = 1;
            return 1;
            case 0x7e:
            c->f14 = 3;
            c->f18 = 9;
            return 1;
            case 0x7f:
            c->f14 = 2;
            c->f18 = 1;
            return 1;
        }
        else
        {
            c->f14 = 5;
            c->f18 = 0;
            return 1;
        }
    }
    return 0;
}
#pragma code_seg()
