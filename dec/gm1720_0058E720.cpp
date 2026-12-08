//@@block 0058E720
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Occ58E {
    V4 V4 V1 V1 virtual void GetBBox(float* mn, float* mx);
    virtual void GetRect(int* r);
    bool IsStaticBuilding();
};
struct Map58E { V4 V4 V1 V1 virtual void Mark(int a, int* r, float h, int f); };
struct Mgr58E { void OnOcc(Occ58E* o); };
#pragma code_seg(".text$0058E720")
void Mgr58E::OnOcc(Occ58E* o)
{
    if (*(Map58E**)((char*)this + 0xd98) && !*((char*)this + 0x1ae))
    {
        if (o->IsStaticBuilding())
        {
            float mn[3];
            float mx[3];
            mn[0] = 1.0f;
            mn[1] = 1.0f;
            mn[2] = 1.0f;
            mx[0] = 0.0f;
            mx[1] = 0.0f;
            mx[2] = 0.0f;
            Occ58E* c_62 = *(Occ58E* volatile*)&o;
            c_62->GetBBox(mn, mx);
            float* c_22 = mx;
            float h = c_22[1] - mn[1];
            int r[4];
            o->GetRect(r);
            r[2]++;
            int* c_61 = r;
            c_61[3]++;
            (*(Map58E**)((char*)this + 0xd98))->Mark(1, r, h, 2);
            float* top = (float*)((char*)this + 0xda0);
            if (mx[1] > *top)
            {
                *(int*)top = *(int*)&mx[1];
            }
        }
    }
}
#pragma code_seg()
