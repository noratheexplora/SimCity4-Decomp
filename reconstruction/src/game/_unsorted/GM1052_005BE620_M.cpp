//@@block 005BE620
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Desc5BE { char pad[0x14]; float f14; float f18; };
struct Snd5BE { V4 V4 V1 V1 V1 virtual void Play(unsigned id, int a, int x, int y, int z); };
struct Eff5BE {
    V1 virtual void Done(int a);
    char pad[8]; Desc5BE* desc; float f10; float f14; float f18; int pad1c; int f20; float f24; float f28; Snd5BE* snd;
    void Update(float dt);
};
#pragma code_seg(".text$005BE620")
void Eff5BE::Update(float dt)
{
    dt = dt + f24;
    *(int*)&f24 = *(int*)&dt;
    Desc5BE* d = desc;
    if (d->f14 > 0.0f && dt > f28) {
        f28 = dt + d->f14;
        if (snd) snd->Play(0xca45190f, f20, (int)f10, (int)f14, (int)f18);
    }
    d = desc;
    if (d->f18 > 0.0f && f24 > d->f18) Done(1);
}
#pragma code_seg()


