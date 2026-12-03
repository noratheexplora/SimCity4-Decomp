struct G72_007E5740 {
	char pad[0x32c]; float f32c; char f330; char p1[3]; float f334; char f338; char f339; char p2[2]; float f33c;
	bool Stop();
};
#pragma code_seg(".text$007E5740")
bool G72_007E5740::Stop()
{
	if (f330) {
		f339 = 1;
		if (f338)
			f33c = f334 * f32c;
		else
			f33c = f334;
	}
	return true;
}
#pragma code_seg()
