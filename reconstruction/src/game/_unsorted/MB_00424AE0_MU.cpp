// d26 draft batch: tiny getters / helpers 0x424AE0-0x427470
typedef unsigned int uint32_t;
void *__cdecl RZAlloc_90CF54_00424AE0(unsigned int n);   // 0x90CF54
void __cdecl RZFree_90CF63_00424AE0(void *p);            // 0x90CF63
int __cdecl d26Tick_890198_00424AE0();                   // 0x890198
struct d26V3_00424AE0 { int x, y, z; };
struct d26Vw_00424AE0 { char pad[0x48]; d26V3_00424AE0 pos; char pad2[0x5a - 0x54]; char f5a; char pad3[0x70 - 0x5b]; char f70;
    void GetPos_424C80_00424AE0(d26V3_00424AE0 *out); char F5a_424CA0_00424AE0(); char F70_424CB0_00424AE0(); };
struct d26Tk_00424AE0 { int pad0[2]; int a; char pad[0x1e4 - 0xc]; int last; char pad2[0x245 - 0x1e8]; char f245; int Poll_424DE0_00424AE0(); char F245_424E20_00424AE0(); };
struct d26Pr_00424AE0 { int a, b; int Eq_424EC0_00424AE0(d26Pr_00424AE0 *o); };
struct d26T_00424AE0 { char c; d26T_00424AE0 *parent, *left, *right; uint32_t key; };
struct d26Tt_00424AE0 { d26T_00424AE0 *h; d26T_00424AE0 *Find_426AA0_00424AE0(uint32_t *k); };
struct d26Ln_00424AE0 { d26Ln_00424AE0 *next, *prev; int v; };
struct d26Ls_00424AE0 { d26Ln_00424AE0 *h; void PopFront_427470_00424AE0(); };

#pragma code_seg(".text$00424AE0")
uint32_t d26Id_424AE0_00424AE0()
{
    return 0x6a9335de;
}
#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()
