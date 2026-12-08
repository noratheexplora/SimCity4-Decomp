//@@block 004BA1B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Pos3 { float x, y, z; };
struct IRect { int x0, z0, x1, z1; };
struct Ob { V4 V4 virtual void GetPos(Pos3 *p); };
struct Q { V4 V4 V1 V1 V1 virtual void GetRect(IRect *r); };
struct Py { V1 V1 V1 virtual Ob *Obj(); V4 V4 V4 V1 V1 virtual Q *f48(); };
struct G04 { V4 V1 virtual char f14(int t, float x, float z); virtual int f18(int t, float x, float z); V1 virtual void f20(Py *p); V4 V4 V1 virtual Py *f48(); virtual void f4c(int a); };
struct Gec { V64 V16 V16 virtual void f180(int x, int z, float *wx, float *wz); };
extern G04 *DAT_00b43d04; extern Gec *DAT_00b43cec;
struct VICD { char p0[0x2c]; int m2c; bool Drop(); };
#pragma code_seg(".text$004BA1B0")
bool VICD::Drop()
{
    bool r = false;
    Py *py = DAT_00b43d04->f48();
    if (!py) return false;
    Pos3 pos;
    py->Obj()->GetPos(&pos);
    Q *q = py->f48();
    if (q) {
        IRect rc;
        q->GetRect(&rc);
        float ax, az, bx, bz;
        DAT_00b43cec->f180(rc.x0, rc.z0, &ax, &az);
        DAT_00b43cec->f180(rc.x1 + 1, rc.z1 + 1, &bx, &bz);
        if (pos.x >= ax && pos.x <= bx && pos.z >= az && pos.z <= bz) {
            DAT_00b43d04->f20(py);
            DAT_00b43d04->f4c(0);
            return r;
        }
    }
    if (DAT_00b43d04 && DAT_00b43d04->f14(m2c, pos.x, pos.z)) {
        r = false;
        if (m2c == 8) { DAT_00b43d04->f4c(0); return r; }
        if (DAT_00b43d04 && DAT_00b43d04->f18(m2c, pos.x, pos.z)) r = true;
    }
done:
    DAT_00b43d04->f4c(0);
    return r;
}
#pragma code_seg()















