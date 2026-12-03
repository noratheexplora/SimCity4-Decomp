// flags: o1
// Row setters of the cGZWinPie family's data interfaces (names inferred): each
// holds vectors of rows; index -1 means the only row when there is just one.
#include <stddef.h>
#include <vector>
#include <utility>
#include "gzcom.h"

typedef std::pair<uint32_t, uint32_t> cPieSpan;

class cRowsFloatC
{
public:
	virtual void S0();
	void RemoveAt(uint32_t col, uint32_t row);   // 0x009B6222
	void SetRow(const std::vector<float> &v, uint32_t idx);   // 0x009B6AAE
	void InsertValue(float v, uint32_t row, uint32_t col);   // 0x009B8775
	void SetValue(float v, uint32_t col, uint32_t row);   // 0x009B87C8
	void AppendValues(const std::vector<float> &src, uint32_t row);   // 0x009B8814
	uint8_t pad04[8];
	std::vector<std::vector<float> > rows;   // +0xC
};

class cRowsFloat8
{
public:
	virtual void S0();
	void SetRow(const std::vector<float> &v, uint32_t idx);   // 0x009B6A77
	void SetValue(float v, uint32_t col, uint32_t row);   // 0x009B82CE
	void InsertValue(float v, uint32_t row, uint32_t col);   // 0x009B830E
	void AppendValues(const std::vector<float> &src, uint32_t row);   // 0x009B836F
	uint32_t m4;
	std::vector<std::vector<float> > rows;   // +8
};

class cRowsSpan
{
public:
	virtual void S0();
	void RemoveAt(uint32_t col, uint32_t row);   // 0x009B674F
	void SetRow(const std::vector<cPieSpan> &v, uint32_t idx);   // 0x009B696F
	void InsertSpan(const cPieSpan &v, uint32_t row, uint32_t col);   // 0x009B932A
	void InsertSpan2(uint32_t a, uint32_t b, uint32_t row, uint32_t col);   // 0x009B9385
	void SetSpan(const cPieSpan &v, uint32_t col, uint32_t row);   // 0x009B93A9
	void SetSpan2(uint32_t a, uint32_t b, uint32_t col, uint32_t row);   // 0x009B93F1
	void AppendSpans(const std::vector<cPieSpan> &src, uint32_t row);   // 0x009B9415
	uint32_t m4;
	std::vector<std::vector<cPieSpan> > rows;   // +8
};

class cValuesC
{
public:
	virtual void S0();
	void RemoveAt(uint32_t idx);   // 0x009B65A0
	uint8_t pad04[8];
	std::vector<float> values;   // +0xC
};

#pragma code_seg(".text$009B6222")
void cRowsFloatC::RemoveAt(uint32_t col, uint32_t row)
{
	uint32_t n = rows.size();
	if (row == (uint32_t)-1 && n == 1)
		row = 0;
	if (row < n)
		rows[row].erase(rows[row].begin() + col);
}

#pragma code_seg(".text$009B65A0")
void cValuesC::RemoveAt(uint32_t idx)
{
	if (idx == (uint32_t)-1 && values.size() == 1)
		idx = 0;
	if (idx < values.size())
		values.erase(values.begin() + idx);
}

#pragma code_seg(".text$009B674F")
void cRowsSpan::RemoveAt(uint32_t col, uint32_t row)
{
	if (row == (uint32_t)-1 && rows.size() == 1)
		row = 0;
	if (row < rows.size())
		rows[row].erase(rows[row].begin() + col);
}

#pragma code_seg(".text$009B696F")
void cRowsSpan::SetRow(const std::vector<cPieSpan> &v, uint32_t idx)
{
	uint32_t n = rows.size();
	if (idx == (uint32_t)-1 && n == 1)
		idx = 0;
	if (idx < n)
		rows[idx] = v;
}

#pragma code_seg(".text$009B6A77")
void cRowsFloat8::SetRow(const std::vector<float> &v, uint32_t idx)
{
	uint32_t n = rows.size();
	if (idx == (uint32_t)-1 && n == 1)
		idx = 0;
	if (idx < n)
		rows[idx] = v;
}

#pragma code_seg(".text$009B6AAE")
void cRowsFloatC::SetRow(const std::vector<float> &v, uint32_t idx)
{
	uint32_t n = rows.size();
	if (idx == (uint32_t)-1 && n == 1)
		idx = 0;
	if (idx < n)
		rows[idx] = v;
}

#pragma code_seg(".text$009B82CE")
void cRowsFloat8::SetValue(float v, uint32_t col, uint32_t row)
{
	if (row < rows.size())
	{
		std::vector<float> &r = rows[row];
		if (col == (uint32_t)-1)
			r.push_back(v);
		else
			r[col] = v;
	}
}

#pragma code_seg(".text$009B830E")
void cRowsFloat8::InsertValue(float v, uint32_t row, uint32_t col)
{
	if (row == (uint32_t)-1 && rows.size() == 1)
		row = 0;
	if (row < rows.size())
	{
		std::vector<float> &r = rows[row];
		if (col == (uint32_t)-1)
			r.push_back(v);
		else
			r.insert(r.begin() + col, v);
	}
}

#pragma code_seg(".text$009B836F")
void cRowsFloat8::AppendValues(const std::vector<float> &src, uint32_t row)
{
	uint32_t n = rows.size();
	if (row == (uint32_t)-1 && n == 1)
		row = 0;
	if (row < n)
	{
		std::vector<float> &r = rows[row];
		for (uint32_t k = 0; k < src.size(); k++)
			r.push_back(src[k]);
	}
}

#pragma code_seg(".text$009B8775")
void cRowsFloatC::InsertValue(float v, uint32_t row, uint32_t col)
{
	uint32_t n = rows.size();
	if (row == (uint32_t)-1 && n == 1)
		row = 0;
	if (row < n)
	{
		std::vector<float> &r = rows[row];
		if (col == (uint32_t)-1)
			r.push_back(v);
		else
			r.insert(r.begin() + col, v);
	}
}

#pragma code_seg(".text$009B87C8")
void cRowsFloatC::SetValue(float v, uint32_t col, uint32_t row)
{
	uint32_t n = rows.size();
	if (row == (uint32_t)-1 && n == 1)
		row = 0;
	if (row < n)
	{
		std::vector<float> &r = rows[row];
		if (col == (uint32_t)-1)
			r.push_back(v);
		else
			r[col] = v;
	}
}

#pragma code_seg(".text$009B8814")
void cRowsFloatC::AppendValues(const std::vector<float> &src, uint32_t row)
{
	uint32_t n = rows.size();
	if (row == (uint32_t)-1 && n == 1)
		row = 0;
	if (row < n)
	{
		std::vector<float> &r = rows[row];
		for (uint32_t k = 0; k < src.size(); k++)
			r.push_back(src[k]);
	}
}

#pragma code_seg(".text$009B932A")
void cRowsSpan::InsertSpan(const cPieSpan &v, uint32_t row, uint32_t col)
{
	if (row == (uint32_t)-1 && rows.size() == 1)
		row = 0;
	if (row < rows.size())
	{
		std::vector<cPieSpan> &r = rows[row];
		if (col == (uint32_t)-1)
			r.push_back(v);
		else
			r.insert(r.begin() + col, v);
	}
}

#pragma code_seg(".text$009B9385")
void cRowsSpan::InsertSpan2(uint32_t a, uint32_t b, uint32_t row, uint32_t col)
{
	cPieSpan s;
	s.first = a;
	s.second = b;
	InsertSpan(s, row, col);
}

#pragma code_seg(".text$009B93A9")
void cRowsSpan::SetSpan(const cPieSpan &v, uint32_t col, uint32_t row)
{
	if (row < rows.size())
	{
		std::vector<cPieSpan> &r = rows[row];
		if (col == (uint32_t)-1)
			r.push_back(v);
		else
			r[col] = v;
	}
}

#pragma code_seg(".text$009B93F1")
void cRowsSpan::SetSpan2(uint32_t a, uint32_t b, uint32_t col, uint32_t row)
{
	cPieSpan s;
	s.first = a;
	s.second = b;
	SetSpan(s, col, row);
}

#pragma code_seg(".text$009B9415")
void cRowsSpan::AppendSpans(const std::vector<cPieSpan> &src, uint32_t row)
{
	uint32_t n = rows.size();
	if (row == (uint32_t)-1 && n == 1)
		row = 0;
	if (row < n)
	{
		std::vector<cPieSpan> &r = rows[row];
		for (uint32_t k = 0, m = src.size(); k < m; k++)
			r.push_back(src[k]);
	}
}
#pragma code_seg()
