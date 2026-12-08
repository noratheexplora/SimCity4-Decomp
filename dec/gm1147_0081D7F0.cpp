//@@block 0081D7F0
extern "C" void* memset(void*, int, unsigned);
#pragma intrinsic(memset)
struct G172W_0081D7F0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual void V14(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10();
    virtual int V2c(); virtual void d12(); virtual void V34(int f); };
struct G172Lock_0081D7F0 { void Enter(); void Leave(); };
extern G172W_0081D7F0* DAT_00b4fda0[3];
extern unsigned char DAT_00b4fdac[3];
extern unsigned char DAT_00b4fdb0[3];
extern G172Lock_0081D7F0 DAT_00b4fe14;
int FUN_009efb59(int);
void FUN_009205a0(unsigned ms);
#pragma code_seg(".text$0081D7F0")
int G172F_0081D7F0(unsigned timeout)
{
    int removed = 0;
    unsigned deadline;
    if (timeout == (unsigned)-1)
    {
        deadline = timeout;
    }
    else
    {
        deadline = FUN_009efb59(0) + timeout;
    }
    int alive;
    memset(DAT_00b4fdb0, 1, 3);
    do
    {
        DAT_00b4fe14.Enter();
        alive = 0;
        for (unsigned i = 0; i < 3; i++)
        {
            if (DAT_00b4fda0[i] != 0)
            {
                alive++;
                if (DAT_00b4fdac[i] != 0)
                {
                    DAT_00b4fdac[i] = 0;
                    DAT_00b4fda0[i]->V14();
                }
                if (DAT_00b4fda0[i]->V2c() == 0)
                {
                    if (DAT_00b4fda0[i] != 0)
                    {
                        DAT_00b4fda0[i]->V34(1);
                    }
                    DAT_00b4fda0[i] = 0;
                    removed++;
                }
            }
        }
        FUN_009205a0(250000);
        DAT_00b4fe14.Leave();
    }
    while (alive != 0 && (unsigned)FUN_009efb59(0) <= deadline);
    memset(DAT_00b4fdb0, 0, 3);
    return removed;
}
#pragma code_seg()


