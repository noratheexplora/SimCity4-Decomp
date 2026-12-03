#include <list>
class cSC4PlumbingSimulator
{
public:
    struct WaterProducerInfo { int v[12]; };   // 48 bytes (layout not recovered)
};
// @place 006DB5E0 ?push_front@?$list@UWaterProducerInfo@cSC4PlumbingSimulator@@V?$allocator@UWaterProducerInfo@cSC4PlumbingSimulator@@@_STL@@@_STL@@QAEXABUWaterProducerInfo@cSC4PlumbingSimulator@@@Z
template void std::list<cSC4PlumbingSimulator::WaterProducerInfo>::push_front(const cSC4PlumbingSimulator::WaterProducerInfo &);
