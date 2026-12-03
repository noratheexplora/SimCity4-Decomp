struct G136E_00659410 { int a, b, c; };
struct G136C_00659410 {
    char pad[0x98];
    G136E_00659410* b0;
    G136E_00659410* e0;
    void* GetCellInfo_00633220(int);
    char Propagate_00659240(void*, int);
    void F();
};
#pragma code_seg(".text$00659410")
void G136C_00659410::F()
{
    int n = e0 - b0;
    for (int i = 0; i < n; i++)
    {
        G136E_00659410* c_19 = b0;
        void* p = GetCellInfo_00633220(*(int*)((char*)(i*12) + (int)c_19 + 8));
        if (p)
        {
            Propagate_00659240(p, 0);
        }
    }
}
#pragma code_seg()
