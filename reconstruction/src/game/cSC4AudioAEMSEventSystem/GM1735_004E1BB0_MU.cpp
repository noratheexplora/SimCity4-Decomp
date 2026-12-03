#include <list>
struct G1735_Bank1BB0_004E1BB0 { virtual void v0_004E1BB0(); virtual void AddRef(); int Data_004777E0(); void SetHandle_006CE100(int h); };
int __cdecl G1735_Malloc_004E2410_004E1BB0(unsigned n);
extern int (__cdecl *DAT_00b107f4_004E1BB0)(int data, int a, int b, void *fn);
struct G1735_Sys1BB0_004E1BB0 { char pad[0x138]; std::list<G1735_Bank1BB0_004E1BB0 *> banks; bool AddBank(G1735_Bank1BB0_004E1BB0 *b); };
#pragma code_seg(".text$004E1BB0")
bool G1735_Sys1BB0_004E1BB0::AddBank(G1735_Bank1BB0_004E1BB0 *b)
{
    if (b == 0) return false;
    int r = DAT_00b107f4_004E1BB0(b->Data_004777E0(), 0, 0, (void *)G1735_Malloc_004E2410_004E1BB0);
    if (r != 0) return false;
    b->SetHandle_006CE100(0);
    b->AddRef();
    banks.push_back(b);
    return true;
}
#pragma code_seg()
