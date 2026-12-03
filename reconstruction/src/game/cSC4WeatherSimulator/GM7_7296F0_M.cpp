struct cSC4WeatherSimulator { char pad[0x19]; bool done; void F729630(int a, int b); bool F728a40(int a, int b); bool DoPostCityInit(); };
#pragma code_seg(".text$007296F0")
bool cSC4WeatherSimulator::DoPostCityInit()
{
	if (!done) {
		F729630(1, 0);
		while (!F728a40(0, 0)) {}
		done = true;
	}
	return true;
}
#pragma code_seg()
