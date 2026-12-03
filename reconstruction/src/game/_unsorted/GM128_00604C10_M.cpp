struct G128S_00604C10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual bool Q(); };
struct G128P_00604C10 { virtual void v0(); virtual void Add(); virtual void Rel(int a); virtual int Cnt(); };
struct G128C_00604C10 {
  int vp; G128S_00604C10 s; char pad[0x1d0 - 8]; G128P_00604C10 p;
  bool Shutdown();
  bool Base_0061D0D0();
};
#pragma code_seg(".text$00604C10")
bool G128C_00604C10::Shutdown()
{
    bool r = true;
    if (((G128S_00604C10 *)&s)->Q()) {
        G128P_00604C10 *pp = (G128P_00604C10 *)&p;
        if (pp->Cnt()) {
            pp->Add();
            pp->Rel(0);
        }
        r = Base_0061D0D0();
    }
    return r;
}
#pragma code_seg()
