struct G85T_00578060 { char pad[0x14]; int f14; };
struct G85M_00578060 { G85T_00578060 *head; void Find_00497520(G85T_00578060 **out, int *key); };
struct G85_00578060 {
	char pad[0xb0]; G85M_00578060 m;
	int M(int key);
};
#pragma code_seg(".text$00578060")
int G85_00578060::M(int key)
{
	G85T_00578060 *it;
	m.Find_00497520(&it, &key);
	if (it != m.head) return it->f14;
	return 0;
}
#pragma code_seg()
