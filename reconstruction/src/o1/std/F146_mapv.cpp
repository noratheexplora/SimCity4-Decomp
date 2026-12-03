// flags: o1
// std::map<u32, std::vector<unsigned char> > (property blobs): _M_copy with
// _M_clone_node inlined, as in the original's STLport.
typedef unsigned int u32;
#define protected public
#define private public
#include <map>
#include <vector>
#include <utility>
#undef protected
#undef private

typedef std::vector<unsigned char> cBlob;
typedef std::map<u32, cBlob> cBlobMap;
typedef cBlobMap::_Rep_type cBlobRep;

template class std::map<u32, cBlob>;

struct cBlobTree : public cBlobRep
{
	_Link_type CopyB(_Link_type x, _Link_type p);   // 0x00939E14
};

#pragma code_seg(".text$00939E14")
cBlobTree::_Link_type cBlobTree::CopyB(_Link_type x, _Link_type p)
{
	_Link_type top = _M_create_node(x->_M_value_field);
	top->_M_color = x->_M_color;
	top->_M_left = 0;
	top->_M_right = 0;
	top->_M_parent = p;
	if (x->_M_right)
		top->_M_right = CopyB((_Link_type)x->_M_right, top);
	p = top;
	x = (_Link_type)x->_M_left;
	while (x != 0)
	{
		_Link_type y = _M_create_node(x->_M_value_field);
		y->_M_color = x->_M_color;
		y->_M_left = 0;
		y->_M_right = 0;
		p->_M_left = y;
		y->_M_parent = p;
		if (x->_M_right)
			y->_M_right = CopyB((_Link_type)x->_M_right, y);
		p = y;
		x = (_Link_type)x->_M_left;
	}
	return top;
}
#pragma code_seg()
// @place 00939017 ?clear@?$_Rb_tree@IU?$pair@$$CBIV?$vector@EV?$allocator@E@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$vector@EV?$allocator@E@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$vector@EV?$allocator@E@_STL@@@_STL@@@_STL@@@2@@_STL@@QAEXXZ
// @place 00939220 ??1?$_Rb_tree@IU?$pair@$$CBIV?$vector@EV?$allocator@E@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$vector@EV?$allocator@E@_STL@@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$vector@EV?$allocator@E@_STL@@@_STL@@@_STL@@@2@@_STL@@QAE@XZ
