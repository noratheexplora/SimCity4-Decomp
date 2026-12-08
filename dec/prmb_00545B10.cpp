//@@block 00545B10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __fastcall sqrt(double);
#pragma intrinsic(sqrt)
struct Vec54 { float x, y, z; };
struct El54 { char d[20]; };
struct List54 { char p[0x10]; El54 *b; El54 *e; };
struct Tgt54 { V4 V4 V1 V1 V1 virtual void GetPos(Vec54 *); };
struct Crowd54 { char p[8]; Tgt54 *tgt; char pc[0x18]; List54 *f24; };
struct Path54 { V4 V4 V1 V1 V1 virtual int Cur(); virtual int Count(); };
struct Terr54 { V16 V16 V4 V4 V4 virtual void Clamp(Vec54 *, Vec54 *, int); };
struct Sim54 { V16 V16 V4 V4 virtual Terr54 *GetTerr(); };
extern Sim54 *DAT_00b43cec;
extern float DAT_00b228dc;
struct Rnd54 { unsigned RandomUint32Uniform(unsigned); };
extern Rnd54 DAT_00b21d78;
struct Ped54 {
    V16 virtual void Collide(Vec54 *, Vec54 *);
    V4 virtual void SetDest(El54 *);
    V16 V16 V1 V1 virtual Crowd54 *GetCrowd();
    V16 V16 V16 virtual void Tick();
    char p4[0x3c]; Vec54 pos; char p4c[0xc4]; Path54 **f110; Path54 **f114; char p118[0x140]; char b258; char p259[3]; Vec54 vel;
    char TestCollisionExpensive(Vec54 *, float);
    char DoCrowdTick(float dt);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00545B10")
char Ped54::DoCrowdTick(float dt)
{
    Crowd54 *c = GetCrowd();
    Crowd54 * c_188 = *(Crowd54 * volatile*)&c;
    if (c_188 && c_188->tgt)
    {
        Vec54 tgt;
        float DAT_00b228dc_ip369 = *(int *)&DAT_00b228dc;
        *(int *)&tgt.y = DAT_00b228dc_ip369;
        *(int *)&tgt.z = DAT_00b228dc_ip369;
        Vec54 p = pos;
        *(int *)&tgt.x = DAT_00b228dc_ip369;
        Vec54 tgt_s1;
        c->tgt->GetPos(&tgt_s1);
        float dx = tgt_s1.x - pos.x;
        float dy = tgt_s1.y - pos.y;
        float dz = tgt_s1.z - pos.z;
        float inv = 1.0f / (float)sqrt(dx * dx + dy * dy + dz * dz);
        float nx = dx * inv;
        if (b258)
        {
            float l2 = vel.x * vel.x + vel.y * vel.y + vel.z * vel.z;
            if (l2 > 0.0f)
            {
                float s = dt * 0.0027777778f / (float)sqrt(l2);
                vel.x = s * vel.x;
                vel.y = s * vel.y;
                vel.z = s * vel.z;
            }
            p.x = p.x + vel.x;
            p.y = p.y + vel.y;
            *W_addr(p.z) = p.z + vel.z;
            b258 = 0;
        }
        {
            Vec54 p_s1;
            DAT_00b43cec->GetTerr()->Clamp(&pos, &p_s1, 0xc49);
            if (!TestCollisionExpensive(&p_s1, dt))
            {
                Vec54 d;
                d.x = nx;
                d.y = 0.0;
                d.z = (dz * inv);
                Collide(&p_s1, &d);
            }
        }
        if (f110 != f114 && c->f24)
        {
            Path54 *pa = *f110;
            if (pa)
            {
                Path54 * c_175 = pa;
                if (c_175->Cur() >= (c_175->Count() - 1))
                {
                    List54 * c_196 = c->f24;
                    unsigned cnt = c_196->e - (*(El54 * volatile*)&c_196->b);
                    if (1 < cnt)
                    {
                        unsigned r = DAT_00b21d78.RandomUint32Uniform(cnt);
                        SetDest(&c->f24->b[r]);
                    }
                }
            }
        }
        Tick();
        return 1;
    }
    else
    {
        return 0;
    }
}
#pragma code_seg()
