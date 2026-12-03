//@@block 0046D3A0
struct G213I_0046D3A0_0046D3A0 { int n; int _pad_prm[1]; };
struct G213S_0046D3A0_0046D3A0 {
	int *head;
	G213I_0046D3A0_0046D3A0 *Find(G213I_0046D3A0_0046D3A0 *out, const int *key);
	void Ins(G213I_0046D3A0_0046D3A0 *out, const int *key);
	void Del(const int *key);
};
struct G213_0046D3A0_0046D3A0 {
	char pad[0x54];
	G213S_0046D3A0_0046D3A0 s;
	void Tail_0046D3A0(int);
	void F(int key, bool flag);
};
#pragma code_seg(".text$0046D3A0")
void G213_0046D3A0_0046D3A0::F(int key, bool flag)
{
    G213I_0046D3A0_0046D3A0 a;
    {
        G213I_0046D3A0_0046D3A0 b;
        if (!flag)
        {
            if (*(int**)s.Find((G213I_0046D3A0_0046D3A0*)&flag, &key) == s.head)
            {
                s.Ins(&b, &key);
            }
        }
        else
        {
            if (*(int**)s.Find((G213I_0046D3A0_0046D3A0*)&flag, &key) != s.head)
            {
                s.Del(&key);
            }
        }
    }
    Tail_0046D3A0(0);
}
#pragma code_seg()



