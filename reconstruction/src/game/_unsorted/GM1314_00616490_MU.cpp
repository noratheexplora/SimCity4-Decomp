//@@block 00616490
struct E12_1314_00616490_00616490 { char b[12]; };
struct V1314_00616490_00616490 { E12_1314_00616490_00616490 *end; void Free00614380(E12_1314_00616490_00616490 *p, int n); };
void __cdecl Free00800EC0_1314_00616490(void *p, int sz);
struct N1314_00616490_00616490 { unsigned short ref; E12_1314_00616490_00616490 *a; int pad8; V1314_00616490_00616490 v; int Release(); };
#pragma code_seg(".text$00616490")
int N1314_00616490_00616490::Release()
{
    if (ref > 1) return --ref;
    if (a) v.Free00614380(a, v.end - a);
    Free00800EC0_1314_00616490(this, 0x10);
    return 0;
}
#pragma code_seg()

