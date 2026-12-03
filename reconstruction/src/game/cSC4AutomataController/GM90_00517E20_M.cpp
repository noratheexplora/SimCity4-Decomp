struct G90Q_00517E20 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual bool Has(int f); bool IsActive(); };
#pragma code_seg(".text$00517E20")
bool G90Q_00517E20::IsActive()
{
    if (Has(1)) {
        if (Has(2)) {
            if (Has(4)) {
                if (!Has(0x400)) return true;
            }
        }
    }
    return false;
}
#pragma code_seg()
