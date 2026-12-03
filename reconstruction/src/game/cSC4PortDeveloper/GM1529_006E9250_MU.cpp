//@@block 006E9250
struct PT69_006E9250 { int a; unsigned id; };
struct PD69_006E9250 { char pad[0xc]; unsigned count; char pad2[4]; PT69_006E9250* type; };
struct PDev69_006E9250 { char pad[0x18]; int n; char pad2[0x48 - 0x1c]; PD69_006E9250** ports; bool getPortTypeByID(unsigned id, int* out); };
#pragma code_seg(".text$006E9250")
bool PDev69_006E9250::getPortTypeByID(unsigned id, int* out)
{
    *out = -1;
    bool r = false;
    for (int i = 0; i < n; i++)
    {
        PD69_006E9250* p = ports[i];
        if (p->count > 0 && id == p->type->id)
        {
            *out = i;
            r = true;
            break;
        }
    }
    return r;
}
#pragma code_seg()


