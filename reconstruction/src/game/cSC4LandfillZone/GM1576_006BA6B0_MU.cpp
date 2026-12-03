//@@block 006BA6B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G16_006BA6B0 { V64 V16 V4 V4 V4 V1 virtual int W(); virtual int H(); };
struct O16_006BA6B0 { V16 V16 V16 V1 virtual void F(int* r, float p, int a, int b); };
struct T16_006BA6B0 { V1 virtual void AddRef(); virtual void Release(); V16 V1 V1 virtual void Level(int* r, int a, int b, int c, float m, int d); };
struct GG16_006BA6B0 { V1 virtual void AddRef(); virtual void Release(); V16 V16 V1 virtual T16_006BA6B0* Get(); };
extern GG16_006BA6B0* DAT_00b43d68_006BA6B0;
struct Z16_006BA6B0 { char p[0x38]; float f38; char p3c[0x20]; G16_006BA6B0* g; O16_006BA6B0* o; void LevelRect(int* r, float p, bool f); };
#pragma code_seg(".text$006BA6B0")
void Z16_006BA6B0::LevelRect(int* r, float p, bool f)
{
    G16_006BA6B0 *c_208;
    f38 = p;
    int L[4];
    {
        int* c_196 = r;
        L[0] = c_196[0] < 0 ? 0 : c_196[0];
        if (c_196[1] < 0)
        {
            L[1] = 0;
        }
        else
        {
            L[1] = c_196[1];
        }
        G16_006BA6B0* c_62 = g;
        G16_006BA6B0* c_25 = c_62;
        L[2] = c_196[2] >= c_25->W() ? g->W() : c_196[2];
        {
            g = g;
            G16_006BA6B0* c_244 = *(G16_006BA6B0* volatile*)&g;
            int* c_431 = c_196;
            if (c_431[3] >= c_244->H())
            {
                G16_006BA6B0* c_90 = g;
                {
                    G16_006BA6B0* c_46 = c_90;
                    c_208 = c_46;
                }
                {
                    G16_006BA6B0* c_37 = c_208;
                    L[3] = c_37->H();
                }
            }
            else
            {
                L[3] = c_431[3];
            }
        }
        if (f)
        {
            o->F(L, p, 1, 5);
            return;
        }
        {
            GG16_006BA6B0* c_91 = DAT_00b43d68_006BA6B0;
            c_91->AddRef();
            {
                T16_006BA6B0* t = c_91->Get();
                t->AddRef();
                t->Level(c_196, 0, 1, 1, 3.4028235e38f, 0);
                t->Release();
            }
            c_91->Release();
        }
    }
}
#pragma code_seg()


