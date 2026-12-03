//@@block 0075DE60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct cMap_0075DE60 { V4 V1 V1 virtual char IsValid(int x, int z); };
struct cFireMgr_0075DE60 { V4 V1 virtual void Ignite(int x, int z, int a, int b, int c); V1 virtual void Extinguish(int x, int z); V1 virtual void Update(int n); };
extern cMap_0075DE60 *DAT_00b43d7c_0075DE60;
struct cSTEVolcanoLava_0075DE60 {
    char pad[0x38]; int width; char p2[0x13c - 0x3c]; cFireMgr_0075DE60 *fire;
    void SetThingsOnFire(int cell, float t, float dt);
};
#pragma code_seg(".text$0075DE60")
void cSTEVolcanoLava_0075DE60::SetThingsOnFire(int cell, float t, float dt)
{
    float end = t + dt;
    bool ignite = false;
    bool ext = false;
    if (t < 0.0099999998f && end >= 0.0099999998f)
    {
        ignite = true;
    }
    else
    {
        if (t < 2.0f == 0)
        {
            return;
        }
        if (!(end >= 2.0f))
        {
            return;
        }
        ext = true;
    }
    width = width;
    int z = cell / width;
    int cell_ip17 = (int)(cell - width * z);
    DAT_00b43d7c_0075DE60 = DAT_00b43d7c_0075DE60;
    cMap_0075DE60 *map = DAT_00b43d7c_0075DE60;
    for (int i = cell_ip17 - 1; i <= cell_ip17; i++)
    {
        for (int j = z - 1; j <= z; j++)
        {
            if (map->IsValid(i, j))
            {
                if (ignite)
                {
                    fire->Ignite(i, j, 0, 1, 0);
                }
                else
                {
                    if (ext)
                    {
                        fire->Extinguish(i, j);
                    }
                }
                fire->Update(3);
            }
        }
    }
}
#pragma code_seg()



