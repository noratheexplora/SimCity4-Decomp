//@@block 006C4BD0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Vec3 { float x, y, z; };
struct RZRandom { int Uniform(int n); double RangeGauss(double a, double b); };
extern RZRandom DAT_00b49af0;
extern int DAT_00ab1ad4[], DAT_00ab1aec[], DAT_00ab1af4[], DAT_00ab1b44[], DAT_00ab1b54[];
struct IOccp { V1 V1 V1 virtual bool Ok(); V4 V1 virtual void SetPos(Vec3 *p); virtual void Bounds(Vec3 *mn, Vec3 *mx); V16 V1 V1 virtual void Flag(int f); };
struct IProp { V1 V1 virtual void Release(); virtual IOccp *Occ(); V4 V1 V1 virtual void SetRot(int r); };
struct IPropMgr { V4 V4 V4 V1 V1 V1 virtual bool Create(int model, IProp **out); V4 V4 V1 virtual void Add(int lot, IOccp *o); };
extern IPropMgr *DAT_00b43d10;
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$006C4BD0")
void __stdcall AddLotRubbleProps(int lot, Vec3 *p1, Vec3 *p2, bool flag)
{
    float dx;
    dx = p2->x - p1->x;
    float dz = p2->z - p1->z;
    {
        Vec3 pos;
        {
            IOccp *a_19;
            {
                double gz;
                {
                    float area = dz * dx;
                    IProp *pr;
                    pos.y = p1->y;
                    bool small, big;
                    if (dx < 10.0f || dz < 10.0f)
                    {
                        small = true;
                    }
                    else
                    {
                        small = false;
                    }
                    if (dx > 12.0f && dz > 12.0f)
                    {
                        big = true;
                    }
                    else
                    {
                        big = false;
                    }
                    unsigned n = (int)(area * 0.0078125) + 4;
                    for (int i = 0; i < n; i++)
                    {
                        int rot, model;
                        if (i < 4)
                        {
                            if (small)
                            {
                                continue;
                            }
                            if (!DAT_00b49af0.Uniform(2))
                            {
                                continue;
                            }
                            unsigned r = 0;
                            if (big)
                            {
                                r = DAT_00b49af0.Uniform(flag ? 2 : 6);
                            }
                            rot = i;
                            if (!r)
                            {
                                rot = (i + 2) % 4;
                            }
                            if (flag)
                            {
                                model = DAT_00ab1af4[r];
                            }
                            else
                            {
                                model = DAT_00ab1ad4[r];
                            }
                            if (DAT_00ab1b54[i])
                            {
                                *W_addr(pos.x) = p2->x;
                            }
                            else
                            {
                                pos.x = p1->x;
                            }
                            if (DAT_00ab1b44[i])
                            {
                                pos.z = p2->z;
                            }
                            else
                            {
                                *W_addr(pos.z) = p1->z;
                            }
                        }
                        else
                        {
                            RZRandom c_119 = DAT_00b49af0;
                            rot = DAT_00b49af0.Uniform(4);
                            model = flag ? DAT_00ab1aec[DAT_00b49af0.Uniform(2)] : DAT_00ab1ad4[DAT_00b49af0.Uniform(6)];
                            pos.x = (float)(DAT_00b49af0.RangeGauss(p1->x, p2->x));
                            gz = DAT_00b49af0.RangeGauss(p1->z, p2->z);
                            pos.z = (float)gz;
                        }
                        if ((model))
                        {
                            if ((DAT_00b43d10->Create(model, &pr)))
                            {
                                if (pr->Occ()->Ok())
                                {
                                    pr->Occ()->Flag(0x40);
                                    pr->SetRot(rot);
                                    pr->Occ()->SetPos(&pos);
                                    Vec3 mn, mx;
                                    Vec3 * a_104 = &mn;
                                    pr->Occ()->Bounds(a_104, &mx);
                                    if (mn.x < p1->x)
                                    {
                                        pos.x += p1->x - mn.x;
                                    }
                                    else
                                    {
                                        if (mx.x > p2->x)
                                        {
                                            pos.x += p2->x - mx.x;
                                        }
                                    }
                                    if (mn.z < p1->z)
                                    {
                                        pos.z += p1->z - mn.z;
                                    }
                                    else
                                    {
                                        if (mx.z > p2->z)
                                        {
                                            pos.z += p2->z - mx.z;
                                        }
                                    }
                                    pr->Occ()->SetPos(&pos);
                                    a_19 = pr->Occ();
                                    DAT_00b43d10->Add(lot, a_19);
                                }
                                pr->Release();
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
