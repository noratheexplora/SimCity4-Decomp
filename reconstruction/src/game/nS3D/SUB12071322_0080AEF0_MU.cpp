#pragma code_seg(".text$0080AEF0")
void FUN_0080aef0_0080AEF0(int type, int n, int *out)
{
    int v;
    switch (type)
    {
    case 0:
        v = n * 3;
        out[0] = v;
        out[1] = v + 1;
        out[2] = v + 2;
        return;
    case 1:
        out[0] = n;
        out[1] = n + 1;
        out[2] = n + 2;
        return;
    case 2:
        out[0] = 0;
        out[1] = n + 1;
        out[2] = n + 2;
        return;
    case 3:
        out[0] = n;
        out[1] = n;
        out[2] = n;
        return;
    case 4:
        v = n * 2;
        out[0] = v;
        out[1] = v + 1;
        out[2] = v;
        return;
    case 5:
        out[0] = n;
        out[1] = n + 1;
        out[2] = n;
        return;
    case 6:
        v = n * 2;
        if (n % 2 != 0)
        {
            out[0] = v;
            out[1] = v + 2;
            out[2] = v + 3;
            return;
        }
        out[0] = v;
        break;
    case 7:
        v = n + n % 2;
        out[0] = v;
        break;
    default:
        return;
    }
    out[1] = v + 1;
    out[2] = v + 2;
}
#pragma code_seg()
// submitted: x6-a; model claude-opus-5-5
