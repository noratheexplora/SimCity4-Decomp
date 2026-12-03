//@@block 004E0830
class cRZString { char d[0x14]; };
bool __cdecl RZFileExists_004E0830(const cRZString &);
struct V3_004E0830_004E0830 { float x, y, z; char pad[8]; };
char __cdecl FUN_00454bb0_004E0830(V3_004E0830_004E0830 *, V3_004E0830_004E0830 *);
struct G1519Lk_004E0830_004E0830 { virtual void v0_004E0830(); virtual void Lock(); virtual void Unlock(); void *p; };
struct G1519N_004E0830_004E0830 { G1519N_004E0830_004E0830 *next; };
struct G1519O_004E0830_004E0830 {
    virtual void v00_004E0830(); virtual void v04_004E0830(); virtual void v08_004E0830(); virtual void v0c_004E0830(); virtual void v10_004E0830(); virtual void v14_004E0830(); virtual void v18_004E0830(); virtual void v1c_004E0830();
    virtual bool v20_004E0830(); virtual void v24_004E0830(); virtual void v28_004E0830(); virtual void v2c_004E0830(); virtual void v30_004E0830(); virtual bool v34_004E0830(cRZString *);
    int f4, f8;
    G1519Lk_004E0830_004E0830 lock;
    bool b14;
    char pad15[0x28 - 0x15];
    bool b28;
    char pad29[3];
    cRZString path;
    G1519N_004E0830_004E0830 *head;
    char pad44[4];
    V3_004E0830_004E0830 v48;
    V3_004E0830_004E0830 v5c;
    bool F4e05a0_004E0830();
    void F4de630_004E0830();
    bool Update();
};
#pragma code_seg(".text$004E0830")
bool G1519O_004E0830_004E0830::Update()
{
    lock.Lock();
    if (b14 && !b28 && v20_004E0830() && FUN_00454bb0_004E0830(&v5c, &v48))
    {
        if (v34_004E0830(&path) && RZFileExists_004E0830(path) && F4e05a0_004E0830() && head->next != head)
        {
            b28 = true;
            F4de630_004E0830();
        }
    }
    lock.Unlock();
    return true;
}
#pragma code_seg()



