//@@block 00431430
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Occ { V1 virtual void AddRef(); virtual void Release(); V4 V1 virtual void GetPos(float *p); };
void FUN_00431370(float x, float z, int *cx, int *cz);
struct cLocation {
    Occ *occ; float x; float z; int cx; int cz; int a; int b; char valid; char b2; int e; int f;
    cLocation() : occ(0), cx(-1), cz(-1), a(-1), b(-1), valid(1), b2(0), e(0), f(0) { x = -16.0f; z = -16.0f; }
    cLocation &operator=(const cLocation &o);
    char SetByOccupant(Occ *o);
};
#pragma code_seg(".text$00431430")
char cLocation::SetByOccupant(Occ *o)
{
    *this = cLocation();
    Occ *old = occ;
    valid = 1;
    if (o != old) {
        if (o) o->AddRef();
        occ = o;
        if (old) old->Release();
    }
    if (occ) {
        float p[3];
        occ->GetPos(p);
        x = p[0];
        z = p[2];
        FUN_00431370(x, z, &cx, &cz);
    }
    return 1;
}
#pragma code_seg()


