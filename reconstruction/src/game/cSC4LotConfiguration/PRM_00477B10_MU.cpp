//@@block 00477B10
#include <vector>
struct CO47_00477B10 { unsigned unsigned char type; char rest[0x33]; };
struct LC47_00477B10 { char pad[0x90]; std::vector<CO47_00477B10> objs; CO47_00477B10* GetPrimary(int type); };
#pragma code_seg(".text$00477B10")
CO47_00477B10* LC47_00477B10::GetPrimary(int type)
{
    {
        int i = 0;
        int n = objs.size();
        if (i >= n)
        {
        }
        else
        {
            do
            {
                CO47_00477B10* o = &objs[i];
                {
                    if (o->type != type)
                    {
                        i++;
                    }
                    else
                    {
                        return o;
                    }
                }
            }
            while (i < n);
        }
    }
    return 0;
}
#pragma code_seg()
