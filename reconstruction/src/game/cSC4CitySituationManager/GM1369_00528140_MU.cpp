//@@block 00528140
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct ICity_00528140 { V64 V16 V4 V4 V4 V1 virtual int SizeX(); virtual int SizeZ(); };
struct Rect_00528140 { int l, t, r, b; };
struct Pt_00528140 { short x, y; };
struct Set {
    char d[0x10]; int count;
    void FUN_00526510(int n);
    void FUN_005260c0(void* o, Pt_00528140* p);
};
extern ICity_00528140* DAT_00b43cec_00528140;
struct Sit_00528140 {
    char _0[0xaa8]; Set set;
    void AddCellsToCoverage(Rect_00528140* r, uint n, uint max);
};
#pragma code_seg(".text$00528140")
void Sit_00528140::AddCellsToCoverage(Rect_00528140* r, uint n, uint max)
{
    ICity_00528140* city = DAT_00b43cec_00528140;
    char out[12];
    if (max <= 0)
    {
        return;
    }
    if (n >= max)
    {
        return;
    }
    if (r->r - r->l > r->b - r->t)
    {
        {
        int y = r->b + 1;
        if (y < city->SizeZ())
        {
            do
            {
                if (n >= max)
                {
                    break;
                }
                int x = r->l;
                if (x <= r->r)
                {
                    Pt_00528140 pt;
                    pt.y = (short)y;
                    Set* s = &set;
                    do
                    {
                        pt.x = (short)x;
                        s->FUN_00526510(s->count + 1);
                        s->FUN_005260c0(out, &pt);
                        n++;
                        x++;
                    }
                    while (x <= r->r);
                }
                y++;
            }
            while (y < city->SizeZ());
        }
        }
        int y = r->t - 1;
        if (y < 0)
        {
            return;
        }
        do
        {
            if (n >= max)
            {
                return;
            }
            int x = r->l;
            if (x <= r->r)
            {
                Pt_00528140 pt;
                pt.y = (short)y;
                Set* s = &set;
                do
                {
                    pt.x = (short)x;
                    s->FUN_00526510(s->count + 1);
                    s->FUN_005260c0(out, &pt);
                    n++;
                    x++;
                }
                while (x <= r->r);
            }
            y--;
        }
        while (y >= 0);
        return;
    }
    {
    int x = r->r + 1;
    if (x < city->SizeX())
    {
        do
        {
            if (n >= max)
            {
                break;
            }
            int y = r->t;
            if (y <= r->b)
            {
                Pt_00528140 pt;
                pt.x = (short)x;
                Set* s = &set;
                do
                {
                    pt.y = (short)y;
                    s->FUN_00526510(s->count + 1);
                    s->FUN_005260c0(out, &pt);
                    n++;
                    y++;
                }
                while (y <= r->b);
            }
            x++;
        }
        while (x < city->SizeX());
    }
    }
    int x = r->l - 1;
    if (x < 0)
    {
        return;
    }
    do
    {
        if (n >= max)
        {
            return;
        }
        int y = r->t;
        if (y <= r->b)
        {
            Pt_00528140 pt;
            pt.x = (short)x;
            Set* s = &set;
            do
            {
                pt.y = (short)y;
                Set* c_125 = s;
                c_125->FUN_00526510(c_125->count + 1);
                c_125->FUN_005260c0(out, &pt);
                n++;
                y++;
            }
            while (y <= r->b);
        }
        x--;
    }
    while (x >= 0);
}
#pragma code_seg()






