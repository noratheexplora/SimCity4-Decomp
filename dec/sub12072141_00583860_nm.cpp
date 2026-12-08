//@@block 00583860
struct G130T_00583860 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void Do(void *p, int v); };
struct G130V_00583860 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual void b20(); virtual void b21(); virtual void b22(); virtual void b23(); virtual void b24(); virtual void b25(); virtual void b26(); virtual void b27(); virtual void b28(); virtual void b29(); virtual void b30(); virtual void b31(); virtual void b32(); virtual void Rm(void *p); };
struct G130P_00583860 { virtual void v0(); virtual void v1(); virtual void Release(); char pad[0x30 - 4]; int ref; };
G130T_00583860 *G130Get_00602600();
extern G130P_00583860 *DAT_00b22c30;
extern G130V_00583860 *DAT_00b43dd0;
#pragma code_seg(".text$00583860")
void G130F_00583860()
{
    G130P_00583860 * c_468 = *(G130P_00583860 * *)&DAT_00b22c30;
    G130P_00583860 * c_521 = *(G130P_00583860 * *)&DAT_00b22c30;
    G130P_00583860 * c_467 = *(G130P_00583860 * *)&DAT_00b22c30;
    G130P_00583860 *p = c_467;
    if (--p->ref == 0)
    {
        G130T_00583860 *t = G130Get_00602600();
        G130T_00583860 * c_520 = t;
        if (c_520)
        {
            t->Do((char *)p + 0xc, 0xc0);
        }
        if (0 != DAT_00b43dd0)
        {
            DAT_00b43dd0->Rm(p);
        }
        DAT_00b22c30->Release();
        DAT_00b22c30 = 0;
    }
}
#pragma code_seg()



// submitted: devol-tool; model none (volatile removed by script)
// improves: 00583860
// cleaner: volatile removed (automatic)
