// d26 draft batch: tiny getters / helpers 0x424AE0-0x427470
typedef unsigned int uint32_t;
void *__cdecl RZAlloc_90CF54(unsigned int n);   // 0x90CF54
void __cdecl RZFree_90CF63(void *p);            // 0x90CF63
int __cdecl d26Tick_890198();                   // 0x890198
struct d26V3_00424C80 { int x, y, z; };
struct d26Vw_00424C80 { char pad[0x48]; d26V3_00424C80 pos; char pad2[0x5a - 0x54]; char f5a; char pad3[0x70 - 0x5b]; char f70;
    void GetPos_424C80(d26V3_00424C80 *out); char F5a_424CA0(); char F70_424CB0(); };
struct d26Tk_00424C80 { int pad0[2]; int a; char pad[0x1e4 - 0xc]; int last; char pad2[0x245 - 0x1e8]; char f245; int Poll_424DE0(); char F245_424E20(); };
struct d26Pr_00424C80 { int a, b; int Eq_424EC0(d26Pr_00424C80 *o); };
struct d26T_00424C80 { char c; d26T_00424C80 *parent, *left, *right; uint32_t key; };
struct d26Tt_00424C80 { d26T_00424C80 *h; d26T_00424C80 *Find_426AA0(uint32_t *k); };
struct d26Ln_00424C80 { d26Ln_00424C80 *next, *prev; int v; };
struct d26Ls_00424C80 { d26Ln_00424C80 *h; void PopFront_427470(); };

#pragma code_seg()

#pragma code_seg()

#pragma code_seg(".text$00424C80")
void d26Vw_00424C80::GetPos_424C80(d26V3_00424C80 *out)
{
    out->x = pos.x;
    out->y = pos.y;
    out->z = pos.z;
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
