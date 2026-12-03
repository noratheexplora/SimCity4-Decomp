#define D(n) virtual void v##n();
struct G124I_007D3030 {
 D(0)D(1)D(2)D(3)D(4)D(5)D(6)D(7)D(8)D(9)D(10)D(11)D(12)D(13)D(14)D(15)D(16)D(17)D(18)D(19)D(20)D(21)D(22)D(23)D(24)D(25)D(26)D(27)D(28)D(29)D(30)D(31)D(32)D(33)D(34)D(35)D(36)D(37)D(38)D(39)D(40)D(41)D(42)D(43)D(44)D(45)D(46)D(47)D(48)D(49)D(50)D(51)D(52)D(53)D(54)D(55)D(56)D(57)D(58)D(59)D(60)D(61)
 virtual void M(const struct G124V_007D3030 *p, int k);
};
struct G124V_007D3030 { int a, b, c; };
struct G124E_007D3030 { char pad[0x18]; G124V_007D3030 v; char pad2[0x68-0x24]; };
struct G124_007D3030 {
    char pad0[0x30]; G124I_007D3030 *i;
    char pad1[0x80 - 0x34]; unsigned flags;
    char pad2[0xe0 - 0x84]; G124E_007D3030 *ent;
    void Set(const G124V_007D3030 *p, int k);
};
#pragma code_seg(".text$007D3030")
void G124_007D3030::Set(const G124V_007D3030 *p, int k)
{
    i->M(p, k);
    if (k == 0) flags = (flags & 0xf9ffffff) | 0x8000000;
    else if (k == 1) flags = (flags & 0x1fffffff) | 0x80000000;
    ent[k].v = *p;
}
#pragma code_seg()
