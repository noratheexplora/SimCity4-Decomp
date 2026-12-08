// Near misses of dec/w3_cmdline.cpp (same class declarations as there):
// 0x00913F1A GetIndexOfSwitch(char, int): register allocation differs (the
//   original keeps the loop index on the stack and the count in edi).
// 0x00914174 ConvertStringArrayToString(vector, string): same instructions,
//   different register/stack-slot assignment.
// 0x009143CB IsSwitchPresent(string, string &, bool): one byte off, the base
//   and index registers of one memory operand are swapped ([edx+ecx] vs
//   [ecx+edx] in the name comparison loop).

#pragma code_seg(".text$009143CB")
bool cRZCmdLine::IsSwitchPresent(const cIGZString &searchTerm, cIGZString &valueOut, bool unknown) const
{
	if (searchTerm.Strlen() != 0)
	{
		cRZString term(searchTerm);
		term.MakeLower();
		cRZString delimiters("/-\\");

		for (const cRZString *it = arguments.begin(); it != arguments.end(); ++it)
		{
			uint32_t d;
			for (d = 0; d < delimiters.length(); d++)
				if ((*it)[0] == delimiters[d])
					break;
			if (d == delimiters.length())
				continue;
			if (it->length() < term.length() + 3 || (*it)[term.length() + 1] != ':')
				continue;

			cRZString name(*it);
			name.MakeLower();
			uint32_t c = 0;
			uint32_t n = term.length();
			while (c < n && term[c] == name[c + 1])
				c++;
			if (c == n)
			{
				cRZString value;
				value.assign(*it, term.length() + 2, (uint32_t)-1);
				if (unknown && (value[0] == '"' || value[0] == '\'')
					&& (value[value.length() - 1] == '"' || value[value.length() - 1] == '\''))
				{
					value.erase(0, 1);
					value.erase(value.length() - 1, 1);
				}
				valueOut.Copy(value);
				return true;
			}
		}
	}
	return false;
}

#pragma code_seg()
