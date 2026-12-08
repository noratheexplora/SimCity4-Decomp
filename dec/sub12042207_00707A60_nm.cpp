//@@block 00707A60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct ZoneInfo { long a; int p0[3]; unsigned char lo; unsigned char hi; char p1[0x12]; };
struct IZone { V4 V1 V1 V1 virtual int mode(); V1 virtual void info(ZoneInfo*); };
struct IS3c { V4 V4 V4 virtual char f(int,int); };
struct IS20 { V4 V1 V1 virtual unsigned char g(int,int); };
struct IS2c { V16 V4 virtual int check(int,int,int,int,int,int,int); };
struct IS1c { V16 V16 V4 V1 V1 V1 virtual int* info(int); };
struct ITerr { V4 V1 V1 V1 virtual char test(int,int); };
struct IS38 { V4 V4 V4 V1 virtual ITerr* get(); };
struct IOcc { V4 V4 V1 V1 V1 virtual unsigned char lvl(); };
struct ILot {
	V4 V4 V1 virtual IOcc* occ(); V4
	virtual void rect(int*); V4 V1 V1
	virtual void xz(int*,int*); V4 V1 V1
	virtual char v70(); virtual char v74(int); V1 V1 V1
	virtual int v84(); V1 V1 V1
	virtual char v94(); virtual char v98(); V1
	virtual unsigned vA0(); V1 V1
	virtual char vAC(); V1 V1
	virtual int vB8(int);
};
struct LotMap { void* head; void FUN_00497520(void**, ILot**); int* FUN_00497a00(ILot**); };
struct Stats { char p[0x60]; int* tbl; };
extern "C" char FUN_00695390(int,int);
struct TractDev {
	char p0[0x1c]; IS1c* s1c; IS20* s20; char p1[8]; IS2c* s2c; char p2[8]; IS38* s38; IS3c* s3c;
	char p3[0x2c]; char b6c; char p4[0x13]; IZone* zone; char p5[8]; int s8c; char p6[8]; int s98; int s9c;
	char p7[0x58]; long sf8; char p8[0x10]; LotMap map; char p9[0x60]; Stats* stats;
	int IsLotSuitable(ILot* lot, char cached);
};
#pragma code_seg(".text$00707A60")
int TractDev::IsLotSuitable(ILot* lot, char cached)
{
    if (cached) {
        void* it;
        map.FUN_00497520(&it, &lot);
        if (it != map.head)
            return ((int*)it)[5];
    }
    ILot* l = lot;
    int r = 0x1b;
    int x, z;
    ZoneInfo inf;
    int rc[4];
    l->xz(&x, &z);
    zone->info(&inf);
    if (!FUN_00695390(inf.a, s3c->f(x, z))) {
        r = 6;
        goto done;
    }
    if (cached && l->v94() && l->vA0() < 0xb4) {
        r = 0x13;
        goto done;
    }
    if (inf.lo || inf.hi) {
        int t = s20->g(x, z);
        if (t < (int)inf.lo || t > (int)inf.hi) {
            sf8 = t;
            r = 0x16;
            goto done;
        }
    }
    {
        int k = l->v84();
        if (k == 2 || k >= 5) {
            r = 4;
            goto done;
        }
    }
    l->rect(rc);
    {
        int t = s2c->check(rc[0], rc[1], rc[2] - rc[0] + 1, rc[3] - rc[1] + 1, 0, 0, 0);
        if (t != 8 && t != 7) {
            switch (t) {
            case 0: r = 0; break;
            case 1: r4: r = 4; break;
            case 2: r = 6; break;
            case 3: r = 3; break;
            default: r = 0; break;
            }
            goto done;
        }
    }
    if (l->v98()) {
        int id = l->vB8(0);
        if (!id)
            goto r4;
        int* q = s1c->info(id);
        int kind = q[0];
        if (kind == 5 || (kind == 7 && s9c == 6)) {
            r = 0xf;
            goto done;
        }
        if (cached) {
            if (!b6c && s98 != q[1]) {
                r = 0x10;
                goto done;
            }
            if (s98 < q[1] || (kind != s9c && s98 <= q[1])) {
                r = 0x10;
                goto done;
            }
        }
        if (l->vAC()) {
            r = 0x12;
            goto done;
        }
        IOcc* o = l->occ();
        if (o) {
            unsigned char lv = o->lvl();
            bool ok = q[1] == s98 ? s8c > (int)lv : s8c >= (int)lv;
            if (!ok) {
                r = 0x11;
                goto done;
            }
        }
    }
    {
        int mode = zone->mode();
        char ok;
        if (mode != 1) {
            if (mode > 5 && mode <= 8)
                ok = l->v74(mode);
            else
                ok = l->v70();
        } else
            ok = s38->get()->test(x, z);
        if (!ok)
            r = 0x15;
    }
done:
    if (cached)
        *map.FUN_00497a00(&lot) = r;
    ++stats->tbl[r];
    return r;
}
#pragma code_seg()
// submitted: draft7-a; model claude-opus-5-5
// fixes-bug: best draft had a dead goto before r=0x16/sf8 store, split lo/hi checks, and fell through after r=4 for v84()==2||>=5 instead of exiting
// improves: 00707A60
