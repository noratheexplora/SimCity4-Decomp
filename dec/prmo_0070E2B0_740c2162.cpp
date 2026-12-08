extern const float DAT_00b0a840;
struct G81_0070E2B0 {
	unsigned long long start;
	int Elapsed();
};
unsigned long long __stdcall G81rdtsc_0070E2B0();
#pragma code_seg(".text$0070E2B0")
int G81_0070E2B0::Elapsed()
{
    unsigned long long c_32 = start;
    int long d = c_32 - G81rdtsc_0070E2B0();
    int r = (int)((float)d * DAT_00b0a840);
    if (r <= 1)
    {
        r = 1;
    }
    return r;
}
#pragma code_seg()
