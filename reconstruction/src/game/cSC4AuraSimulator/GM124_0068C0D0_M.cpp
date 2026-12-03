#define V10 virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8();
struct G124A_0068C0D0 { V10 virtual void M24(); };
struct G124B_0068C0D0 { V10 virtual void M24(); };
struct G124C_0068C0D0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void M20(); virtual void M24(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void M34(); virtual void M38(); };
struct G124D_0068C0D0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void M24(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void M34(); virtual void M38(); };
extern G124D_0068C0D0 *DAT_00b43d98;
extern G124C_0068C0D0 *DAT_00b43d78;
extern G124C_0068C0D0 *DAT_00b43da4;
struct G124H_0068C0D0 { void Bust(int k); };
#pragma code_seg(".text$0068C0D0")
void G124H_0068C0D0::Bust(int k)
{
    if ((k == 1 || k == 0) && DAT_00b43d98) DAT_00b43d98->M34();
    if ((k == 2 || k == 0) && DAT_00b43d78) DAT_00b43d78->M38();
    if ((k == 3 || k == 0) && DAT_00b43da4) DAT_00b43da4->M24();
    if ((k == 4 || k == 0) && DAT_00b43da4) DAT_00b43da4->M20();
}
#pragma code_seg()
