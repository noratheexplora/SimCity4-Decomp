extern char V1, V2, V3, V4, V5;
void __fastcall F90d957(int* p);
#pragma code_seg(".text$00769E90")
int* __fastcall F00769E90(int* p)
{
    int* q = p + 1;
    p[0] = 0xa83524;
    F90d957(q);
    int* c_943 = p;
    int* c_942 = c_943;
    c_942[3] = 0xa81174;
    q[0] = 0xab4aa0;
    p[0] = 0xab4ab4;
    p[3] = 0xab4a90;
    p[4] = 0;
    return p;
}
#pragma code_seg()
