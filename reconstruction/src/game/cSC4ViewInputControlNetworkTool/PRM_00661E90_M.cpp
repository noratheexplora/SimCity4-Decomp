struct G80T_00661E90 { virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6(); virtual void t7(); virtual void t8(); virtual void t9(); virtual void t10(); virtual void t11();
  virtual void Cancel(); virtual bool Has(); };
struct G80B_00661E90 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual void b20(); virtual void b21(); virtual void b22(); virtual void b23(); virtual void b24(); virtual void b25(); virtual void b26();
  virtual void Finish();
  bool IsOnTop_005FB190();
  char pad[0x4c-4]; G80T_00661E90 *tool; };
struct G80X_00661E90 : G80B_00661E90 { bool OnKeyDown(int key, int mods); };
#pragma code_seg(".text$00661E90")
bool G80X_00661E90::OnKeyDown(int key, int mods)
{
    if (IsOnTop_005FB190() && key == 0x1b)
    {
        G80T_00661E90 * c_3 = tool;
        if (c_3 && c_3->Has())
        {
            tool->Cancel();
        }
        else
        {
            Finish();
        }
        return true;
    }
    return false;
}
#pragma code_seg()
