// d26 draft batch: element loops (placement copy-constructs: callee is thiscall on the destination)
struct d26T42fb40_00521B20 { void Ctor_42fb40(void *src); };
struct d26T42fd30_00521B20 { void Ctor_42fd30(void *src); };
struct d26T43b100_00521B20 { void Ctor_43b100(void *src); };
struct d26T43b2f0_00521B20 { void Ctor_43b2f0(void *src); };
struct d26T446e40_00521B20 { void Ctor_446e40(void *src); };
struct d26T4470a0_00521B20 { void Ctor_4470a0(void *src); };
struct d26T459e80_00521B20 { void Ctor_459e80(void *src); };
struct d26T461210_00521B20 { void Ctor_461210(void *src); };
struct d26T462620_00521B20 { void Ctor_462620(void *src); };
struct d26T462f00_00521B20 { void Ctor_462f00(void *src); };
struct d26T463740_00521B20 { void Ctor_463740(void *src); };
struct d26T464430_00521B20 { void Ctor_464430(void *src); };
struct d26T464760_00521B20 { void Ctor_464760(void *src); };
struct d26T4652f0_00521B20 { void Ctor_4652f0(void *src); };
struct d26T4788d0_00521B20 { void Ctor_4788d0(void *src); };
struct d26T50bcb0_00521B20 { void Ctor_50bcb0(void *src); };
struct d26T510fa0_00521B20 { void Ctor_510fa0(void *src); };
struct d26T5120e0_00521B20 { void Ctor_5120e0(void *src); };
struct d26T5205d0_00521B20 { void Ctor_5205d0(void *src); };
struct d26T521470_00521B20 { void Ctor_521470(void *src); };
struct d26T5833f0_00521B20 { void Ctor_5833f0(void *src); };
struct d26T587890_00521B20 { void Ctor_587890(void *src); };
struct d26T5888a0_00521B20 { void Ctor_5888a0(void *src); };
struct d26T58a8c0_00521B20 { void Ctor_58a8c0(void *src); };
struct d26T624d60_00521B20 { void Ctor_624d60(void *src); };
struct d26T727d70_00521B20 { void Ctor_727d70(void *src); };
#pragma code_seg(".text$00521B20")
int d26X_00521B20(int a, int b, int c)
{
    int n = (b - a) / 0x7c;
    for (; n > 0; n--) {
        ((d26T521470_00521B20 *)c)->Ctor_521470((void *)a);
        a += 0x7c;
        c += 0x7c;
    }
    return c;
}
#pragma code_seg()
