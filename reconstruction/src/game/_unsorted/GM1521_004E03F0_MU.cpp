//@@block 004E03F0
struct cRZThread4E_004E03F0 { static unsigned __cdecl SetCurrentThreadPriority(int p); };
struct Lock4E_004E03F0 { virtual void v0_004E03F0(); virtual void Lock(); virtual void Unlock(); };
struct Node4E_004E03F0 { Node4E_004E03F0 *next, *prev; };
struct Owner4E_004E03F0 {
    virtual void v0_004E03F0(); virtual void v1_004E03F0(); virtual void v2_004E03F0(); virtual void v3(); virtual void v4();
    virtual void v5_004E03F0(); virtual void v6_004E03F0(); virtual void v7_004E03F0(); virtual void v8_004E03F0();
    virtual void Signal_004E03F0(int a);
    int f4;
    int f8;
    Lock4E_004E03F0 lock;
    char pad[0x30];
    Node4E_004E03F0 *list;
    bool idle;
    void FUN_004dfbe0();
    void SetIdle()
    {
        lock.Lock();
        idle = true;
        Signal_004E03F0(0);
        lock.Unlock();
    }
};
struct Run4E_004E03F0 {
    int vt;
    int f4;
    Lock4E_004E03F0 lock;
    char pad[0x30];
    Node4E_004E03F0 *list;
    char pad2[0x40];
    bool running;
    bool active;
    int Run(void *arg);
};
#pragma code_seg(".text$004E03F0")
int Run4E_004E03F0::Run(void *)
{
    bool more = true;
    running = more;
    cRZThread4E_004E03F0::SetCurrentThreadPriority(2);
    while (more && active)
    {
        Owner4E_004E03F0 *o = (Owner4E_004E03F0 *)((char *)this - 4);
        o->FUN_004dfbe0();
        lock.Lock();
        more = list->next != list;
        lock.Unlock();
    }
    if (!more)
        ((Owner4E_004E03F0 *)((char *)this - 4))->SetIdle();
    running = false;
    return 0;
}
#pragma code_seg()


