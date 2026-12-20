extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct V3_9_0055BF70 { float x, y, z; };
struct IV9_0055BF70 { int *begin; int *end; };   // TODO(layout): vector-like id list
struct O9_0055BF70 {
    virtual void vfn_0x00_0055BF70(); virtual void vfn_0x04_0055BF70(); virtual void vfn_0x08_0055BF70();
    virtual int Find(int id, int flags);
    virtual void vfn_0x10_0055BF70(); virtual void vfn_0x14_0055BF70(); virtual void vfn_0x18_0055BF70(); virtual void vfn_0x1c_0055BF70();
    virtual void vfn_0x20_0055BF70(); virtual void vfn_0x24_0055BF70(); virtual void vfn_0x28_0055BF70(); virtual void vfn_0x2c_0055BF70();
    virtual void vfn_0x30_0055BF70(); virtual void vfn_0x34_0055BF70(); virtual void vfn_0x38_0055BF70(); virtual void vfn_0x3c_0055BF70();
    virtual void vfn_0x40_0055BF70(); virtual void vfn_0x44_0055BF70(); virtual void vfn_0x48_0055BF70();
    virtual int Test(V3_9_0055BF70 *pos, int obj);
};
#pragma code_seg(".text$0055BF70")
int __stdcall F9_0055BF70(O9_0055BF70 *o, IV9_0055BF70 *ids, V3_9_0055BF70 *pos, int *outId, int *outR)
{
    V3_9_0055BF70 saved;
    saved.x = pos->x; saved.y = pos->y; saved.z = pos->z;
    unsigned count = ids->end - ids->begin;
    int found = 0;
    for (unsigned i = 0; i < count; i++)
    {
        int id = ids->begin[i];
        *outId = id;
        found = o->Find(id, 0);
        if (found)
        {
            *outR = o->Test(pos, found);
            if ((float)fabs(pos->y - saved.y) < 4.0f)
                break;
            found = 0;
            pos->x = saved.x; pos->y = saved.y; pos->z = saved.z;
        }
    }
    return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
