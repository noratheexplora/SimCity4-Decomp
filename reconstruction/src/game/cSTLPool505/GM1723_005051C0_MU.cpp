extern "C" void __cdecl free(void *);
struct Pool505_005051C0 { virtual void v0_005051C0(); virtual void Free(void *p); };
struct cSTLPool505_005051C0 {
    virtual void v0_005051C0(); virtual void Lock(); virtual void Unlock();
    char pad[0x74 - 4];
    Pool505_005051C0 *mPools[9];
    void Free(void *p);
};
#pragma code_seg(".text$005051C0")
void cSTLPool505_005051C0::Free(void *p)
{
    Lock();
    if (p) {
        unsigned idx = ((unsigned char *)p)[-1];
        if (idx < 9)
            mPools[idx]->Free((char *)p - 4);
        else
            free((char *)p - 4);
    }
    Unlock();
}
#pragma code_seg()
