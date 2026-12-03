//@@block 006246A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned char uchar;
struct Pos { int x, y; };
struct Key { unsigned a, b, c; };
struct __declspec(align(8)) Loc { int out; Pos pos; Key key; };
struct Arg { int i0; uchar b4; };
struct Sel { int x, y; unsigned mask; int pad; char b10; char p1[0x41]; char b52; char p2[3]; uchar b56; char p3; char s58[4]; };
struct NM { V4 V4 V4 V1 virtual unsigned s13(int, uchar*); };
struct Prev {
	void FUN_00620cf0(Pos*);
	void FUN_00620bc0(Pos*, unsigned, void*, Key*, unsigned, char, unsigned, uchar);
};
extern "C" NM* __cdecl FUN_00602680();
extern unsigned DAT_00aa835c[];
extern unsigned DAT_00aa83f0[];
struct NTool {
	char p0[0xfc];
	int fc;
	char p1[0x1f0 - 0x100];
	Prev* pv;
	char FUN_00633fa0(Pos*, int, int*, uchar*, char*);
	void AddCellPreview(Sel* c, Arg* a);
};
#pragma code_seg(".text$006246A0")
void NTool::AddCellPreview(Sel* c, Arg* a)
{
    if (c->b10 != 0)
    {
        Loc s;
        s.key.a = 0;
        s.key.b = 0;
        s.key.c = 0;
        NM* m = FUN_00602680();
        s.pos.x = c->x;
        s.pos.y = c->y;
        uchar info = a->b4;
        char flip = info >> 7;
        uchar sub = info & 0x7f;
        s.key.a = 0x7ab50e44;
        s.key.b = 0x1abe787d;
        s.key.c = m->s13(fc + a->i0, &sub);
        unsigned color = c->b52 ? 0xff0000ff : 0xff664d00;
        pv->FUN_00620cf0(&s.pos);
        unsigned mask = c->mask;
        int i;
        if ((mask & 0x304) != 0 && (mask & 0xfffffcfb) != 0)
        {
            for (i = 0; i < 13; i++)
            {
                if (c->mask & DAT_00aa835c[i])
                {
                    if (FUN_00633fa0(&s.pos, i, &s.out, &sub, &flip))
                    {
                        s.key.c = m->s13(fc + s.out, &sub);
                        Pos c_20 = s.pos;
                        pv->FUN_00620bc0(&s.pos, color, c->s58, &s.key, sub, flip, DAT_00aa83f0[i], 0);
                        Pos c_11 = c_20;
                    }
                }
            }
            return;
        }
        unsigned bit = ~(c->mask - 1) & c->mask;
        for (i = 0; ;)
        {
            if (i >= 13)
            {
                return;
            }
            if (bit == DAT_00aa835c[i])
            {
                break;
            }
            i++;
        }
        pv->FUN_00620bc0(&s.pos, color, c->s58, &s.key, sub, flip, DAT_00aa83f0[i], c->b56);
    }
}
#pragma code_seg()




