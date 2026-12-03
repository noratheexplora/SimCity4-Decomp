//@@block 0081F770
extern "C" __declspec(dllimport) long __stdcall GetWindowLongA_0081F770(void *hwnd, int idx);
extern "C" __declspec(dllimport) long __stdcall DefWindowProcA_0081F770(void *hwnd, unsigned msg, unsigned wp, long lp);
struct W_0081F770_0081F770
{
    virtual void v00_0081F770(); virtual void v01_0081F770(); virtual void v02_0081F770(); virtual void v03_0081F770(); virtual void v04_0081F770(); virtual void v05_0081F770(); virtual void v06_0081F770(); virtual void v07_0081F770();
    virtual void v08_0081F770(); virtual void v09_0081F770(); virtual void v10_0081F770(); virtual void v11_0081F770(); virtual void v12_0081F770(); virtual void v13_0081F770(); virtual void v14_0081F770(); virtual void v15_0081F770();
    virtual void v16_0081F770(); virtual void v17_0081F770(); virtual void v18_0081F770(); virtual void v19_0081F770(); virtual void v20_0081F770(); virtual void v21_0081F770(); virtual void v22_0081F770(); virtual void v23_0081F770();
    virtual void v24_0081F770(); virtual void v25_0081F770(); virtual void v26_0081F770(); virtual void v27_0081F770(); virtual void v28_0081F770(); virtual void v29_0081F770(); virtual void v30_0081F770(); virtual void v31_0081F770();
    virtual void v32_0081F770(); virtual void v33_0081F770(); virtual void v34_0081F770(); virtual void v35_0081F770(); virtual void v36_0081F770(); virtual void v37_0081F770(); virtual void v38_0081F770(); virtual void v39_0081F770();
    virtual void v40_0081F770(); virtual void v41_0081F770(); virtual void v42_0081F770(); virtual void v43_0081F770(); virtual void v44_0081F770(); virtual void v45_0081F770(); virtual void v46_0081F770(); virtual void v47_0081F770();
    virtual void v48_0081F770(); virtual void v49_0081F770(); virtual void v50_0081F770(); virtual void v51_0081F770(); virtual void v52_0081F770();
    virtual void OnMsg(unsigned wp, int x, int y); // +0xd4
};
#pragma code_seg(".text$0081F770")
long __stdcall WndProc_0081F770_0081F770(void *hwnd, unsigned msg, unsigned wp, unsigned long lp)
{
    if (msg == 0x52d)
    {
        W_0081F770_0081F770 *w = (W_0081F770_0081F770 *)GetWindowLongA_0081F770(hwnd, -0x15);
        if (w)
        {
            w->OnMsg(wp, (unsigned short)lp, lp >> 16);
            return 0;
        }
    }
    return DefWindowProcA_0081F770(hwnd, msg, wp, lp);
}
#pragma code_seg()


