struct G61Cfg_00446760 { char pad_00446760[0xf16]; unsigned char lvl_00446760; };
extern G61Cfg_00446760 *DAT_00b43cd8;
struct G61W_00446760 { char pad_00446760[8]; char on_00446760; char pad2_00446760[0x47]; int obj_00446760; char f_00446760; void M_00446760(); void F004465a0_00446760(); };
#pragma code_seg(".text$00446760")
void G61W_00446760::M_00446760()
{
    if (obj_00446760) {
        char c_00446760 = (DAT_00b43cd8 && DAT_00b43cd8->lvl_00446760 > 1) ? 1 : 0;
        if (f_00446760 != c_00446760) {
            f_00446760 = c_00446760;
            if (on_00446760) F004465a0_00446760();
        }
    }
}
#pragma code_seg()
