//@@block 0057C390
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V357 { float x, y, z; };
struct PS57 { bool a; bool b; float m[3][3]; V357 pos; float s; };
struct FX57 { V1 V1 virtual void Release(); virtual void Start(int x); V4 virtual void Set(PS57* p); };
struct Mgr57 { V4 V1 V1 V1 virtual bool Create(int id, FX57** out); };
struct D57 { char p[0x1c]; Mgr57* mgr; void CreateParticleEffect(int id, float* pos, bool keep, FX57** out); };
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0057C390")
void D57::CreateParticleEffect(int id, float* pos, bool keep, FX57** out)
{
    *out = 0;
    if (mgr->Create(id, out))
    {
        PS57 s;
        s.pos = *(V357 *)pos;
        s.b = true;
        s.a = true;
        s.m[0][0] = 1.0f;
        s.m[1][0] = 0.0f;
        s.m[2][0] = 0.0f;
        s.m[0][1] = 0.0f;
        s.m[1][1] = 1.0f;
        s.m[2][1] = 0.0f;
        s.m[0][2] = 0.0f;
        s.m[1][2] = 0.0f;
        s.m[2][2] = 1.0f;
        s.s = 1.0f;
        (*out)->Set(&s);
        (*out)->Start(0);
        if (!keep)
        {
            (*out)->Release();
            *out = 0;
        }
    }
}
#pragma code_seg()
