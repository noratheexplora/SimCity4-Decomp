//@@block 004AFCE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned long uint;
struct IRectSrc { V4 V4 V1 V1 V1 virtual void GetRect(int *); };
struct IOcc { V16 V16 V16 virtual IRectSrc *s48(); };
struct IG { V16 V16 V1 virtual int s33(); };
extern IG *DAT_00b43cec;
struct Info { char p[0x20]; int a[5]; };
struct Map {
    char FUN_004aec70(int x, int z, int dir, Info *);
    void Update(IOcc *occ, Info *info);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$004AFCE0")
void Map::Update(IOcc *occ, Info *info)
{
    for (int i = 0; i < 5; i++)
        info->a[i] = 0;
    int r[4];
    occ->s48()->GetRect(r);
    if (DAT_00b43cec->s33())
    {
        char done;
        int x, z;
        done = 0;
        for (z = r[1]; z <= r[3] && !done; z++)
            for (x = r[0] - 1; x >= r[0] - 3 && !done; x--)
                done = FUN_004aec70(x, z, 0, info);
        done = 0;
        for (z = r[1]; z <= r[3] && !done; z++)
            for (x = r[2] + 1; x <= r[2] + 3 && !done; x++)
                done = FUN_004aec70(x, z, 2, info);
        done = 0;
        for (x = r[0]; x <= r[2] && !done; x++)
            for (z = r[1] - 1; z <= r[1] - 3 && !done; z--)
                done = FUN_004aec70(x, z, 1, info);
        done = 0;
        for (x = r[0]; x <= r[2] && !done; x++)
            for (z = r[3] + 1; z <= r[3] + 3 && !done; z++)
                done = FUN_004aec70(x, z, 3, info);
    }
}
#pragma code_seg()
// submitted: wave12-b; model claude-opus-5-5
// improves: 004AFCE0
