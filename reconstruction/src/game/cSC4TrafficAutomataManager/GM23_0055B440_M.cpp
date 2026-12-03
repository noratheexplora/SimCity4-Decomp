extern char g_b21bf4[];
struct GM23T { char *Base(int); char *F(int id); };
#pragma code_seg(".text$0055B440")
char *GM23T::F(int id)
{
    switch (id) {
    case 1: case 7: return g_b21bf4;
    }
    return Base(id);
}
#pragma code_seg()
