//@@block 0067C620
struct G184P_0067C620 { int k; int z; };
int *__cdecl FUN_005fe940(int *a, int *b, G184P_0067C620 *p, int k, int z);
struct G184M_0067C620 { char pad[0x18]; int *b; int *e; bool F(int key); };
#pragma code_seg(".text$0067C620")
bool G184M_0067C620::F(int key)
{
    G184P_0067C620 t;
    int *e = this->e;
    t.z = 0;
    t.k = key;
    int *it = FUN_005fe940(b, e, &t, (int)(*(int * volatile*)&key), 0);
    if (it == e || *it != key)
    {
        return false;
    }
    else
    {
        return true;
    }
}
#pragma code_seg()




