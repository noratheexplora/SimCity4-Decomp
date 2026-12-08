// The game's master COM director (director ID 0x63CC0AF8; name inferred): it
// hands every module's director to the framework's director (starting some
// of them at once) and registers the class factories of the game itself.
#include "GZCOMDirectorSupport.h"

cRZCOMDllDirector *RZGetCOMDllDirector();  // 0x0087B212
cIGZCOM *GZCOM();                          // 0x0090DDF1

cIGZUnknown *Create408A50();  // 0x00408A50
cIGZUnknown *Create40D270();  // 0x0040D270
cIGZUnknown *Create4100D0();  // 0x004100D0
cIGZUnknown *Create410DD0();  // 0x00410DD0
cIGZUnknown *Create4121A0();  // 0x004121A0
cIGZUnknown *Create4136B0();  // 0x004136B0
cIGZUnknown *Create413980();  // 0x00413980
cIGZUnknown *Create413D40();  // 0x00413D40
cIGZUnknown *Create415B90();  // 0x00415B90
cIGZUnknown *Create41B220();  // 0x0041B220
cIGZUnknown *Create41C170();  // 0x0041C170
cIGZUnknown *Create420DD0();  // 0x00420DD0
cIGZUnknown *Create420E60();  // 0x00420E60
cIGZUnknown *Create423DD0();  // 0x00423DD0
cIGZUnknown *Create4250C0();  // 0x004250C0
cIGZUnknown *Create42A9F0();  // 0x0042A9F0
cIGZUnknown *Create42F6B0();  // 0x0042F6B0
cIGZUnknown *Create42FB10();  // 0x0042FB10
cIGZUnknown *Create434620();  // 0x00434620
cIGZUnknown *Create43DFA0();  // 0x0043DFA0
cIGZUnknown *Create43EBD0();  // 0x0043EBD0
cIGZUnknown *Create43F760();  // 0x0043F760
cIGZUnknown *Create445C80();  // 0x00445C80
cIGZUnknown *Create448FF0();  // 0x00448FF0
cIGZUnknown *Create458F40();  // 0x00458F40
cIGZUnknown *Create45A560();  // 0x0045A560
cIGZUnknown *Create45D420();  // 0x0045D420
cIGZUnknown *Create45F730();  // 0x0045F730
cIGZUnknown *Create45F780();  // 0x0045F780
cIGZUnknown *Create45F7D0();  // 0x0045F7D0
cIGZUnknown *Create45F820();  // 0x0045F820
cIGZUnknown *Create45F870();  // 0x0045F870
cIGZUnknown *Create45F8C0();  // 0x0045F8C0
cIGZUnknown *Create45F910();  // 0x0045F910
cIGZUnknown *Create45F960();  // 0x0045F960
cIGZUnknown *Create45FFF0();  // 0x0045FFF0
cIGZUnknown *Create460040();  // 0x00460040
cIGZUnknown *Create466E40();  // 0x00466E40
cIGZUnknown *Create46A7B0();  // 0x0046A7B0
cIGZUnknown *Create4715E0();  // 0x004715E0
cIGZUnknown *Create472C30();  // 0x00472C30
cIGZUnknown *Create476BB0();  // 0x00476BB0
cIGZUnknown *Create4776B0();  // 0x004776B0
cIGZUnknown *Create48A520();  // 0x0048A520
cIGZUnknown *Create4929B0();  // 0x004929B0
cIGZUnknown *Create4A18A0();  // 0x004A18A0
cIGZUnknown *Create4A28E0();  // 0x004A28E0
cIGZUnknown *Create4AD9A0();  // 0x004AD9A0
cIGZUnknown *Create4B42E0();  // 0x004B42E0
cIGZUnknown *Create4DD3E0();  // 0x004DD3E0
cIGZUnknown *Create53D130();  // 0x0053D130
cIGZUnknown *Create575670();  // 0x00575670
cIGZUnknown *Create5763F0();  // 0x005763F0
cIGZUnknown *Create577200();  // 0x00577200
cIGZUnknown *Create578B70();  // 0x00578B70
cIGZUnknown *Create579AE0();  // 0x00579AE0
cIGZUnknown *Create57BB60();  // 0x0057BB60
cIGZUnknown *Create57C0E0();  // 0x0057C0E0
cIGZUnknown *Create57D000();  // 0x0057D000
cIGZUnknown *Create57DAA0();  // 0x0057DAA0
cIGZUnknown *Create57DFA0();  // 0x0057DFA0
cIGZUnknown *Create57EDF0();  // 0x0057EDF0
cIGZUnknown *Create57FE00();  // 0x0057FE00
cIGZUnknown *Create57FF00();  // 0x0057FF00
cIGZUnknown *Create5919B0();  // 0x005919B0
cIGZUnknown *Create59F860();  // 0x0059F860
cIGZUnknown *Create5A3BD0();  // 0x005A3BD0
cIGZUnknown *Create5A5110();  // 0x005A5110
cIGZUnknown *Create5D0BC0();  // 0x005D0BC0
cIGZUnknown *Create5D52E0();  // 0x005D52E0
cIGZUnknown *Create5D64C0();  // 0x005D64C0
cIGZUnknown *Create5E0820();  // 0x005E0820
cIGZUnknown *Create5E3330();  // 0x005E3330
cIGZUnknown *Create5E9330();  // 0x005E9330
cIGZUnknown *Create5EA130();  // 0x005EA130
cIGZUnknown *Create5EA160();  // 0x005EA160
cIGZUnknown *Create5EA190();  // 0x005EA190
cIGZUnknown *Create5EA1C0();  // 0x005EA1C0
cIGZUnknown *Create5EA200();  // 0x005EA200
cIGZUnknown *Create5EA240();  // 0x005EA240
cIGZUnknown *Create5EA330();  // 0x005EA330
cIGZUnknown *Create5EB970();  // 0x005EB970
cIGZUnknown *Create5EBBD0();  // 0x005EBBD0
cIGZUnknown *Create5ECE10();  // 0x005ECE10
cIGZUnknown *Create5EEF50();  // 0x005EEF50
cIGZUnknown *Create5EF180();  // 0x005EF180
cIGZUnknown *Create5EFC80();  // 0x005EFC80
cIGZUnknown *Create5F0490();  // 0x005F0490
cIGZUnknown *Create5F0560();  // 0x005F0560
cIGZUnknown *Create5F2060();  // 0x005F2060
cIGZUnknown *Create5F5CE0();  // 0x005F5CE0
cIGZUnknown *Create5F84D0();  // 0x005F84D0
cIGZUnknown *Create605450();  // 0x00605450
cIGZUnknown *Create60AAA0();  // 0x0060AAA0
cIGZUnknown *Create60F4F0();  // 0x0060F4F0
cIGZUnknown *Create613750();  // 0x00613750
cIGZUnknown *Create61C480();  // 0x0061C480
cIGZUnknown *Create61E820();  // 0x0061E820
cIGZUnknown *Create6477F0();  // 0x006477F0
cIGZUnknown *Create648440();  // 0x00648440
cIGZUnknown *Create6489B0();  // 0x006489B0
cIGZUnknown *Create64AB70();  // 0x0064AB70
cIGZUnknown *Create64E340();  // 0x0064E340
cIGZUnknown *Create652CB0();  // 0x00652CB0
cIGZUnknown *Create653560();  // 0x00653560
cIGZUnknown *Create658370();  // 0x00658370
cIGZUnknown *Create658390();  // 0x00658390
cIGZUnknown *Create68B520();  // 0x0068B520
cIGZUnknown *Create68D6E0();  // 0x0068D6E0
cIGZUnknown *Create694970();  // 0x00694970
cIGZUnknown *Create69A7A0();  // 0x0069A7A0
cIGZUnknown *Create69E800();  // 0x0069E800
cIGZUnknown *Create69EF70();  // 0x0069EF70
cIGZUnknown *Create6A05C0();  // 0x006A05C0
cIGZUnknown *Create6A6F30();  // 0x006A6F30
cIGZUnknown *Create6AB000();  // 0x006AB000
cIGZUnknown *Create6AB7A0();  // 0x006AB7A0
cIGZUnknown *Create6ACEA0();  // 0x006ACEA0
cIGZUnknown *Create6ADB80();  // 0x006ADB80
cIGZUnknown *Create6AEAD0();  // 0x006AEAD0
cIGZUnknown *Create6B2940();  // 0x006B2940
cIGZUnknown *Create6B7870();  // 0x006B7870
cIGZUnknown *Create6B8AD0();  // 0x006B8AD0
cIGZUnknown *Create6B98E0();  // 0x006B98E0
cIGZUnknown *Create6BDEF0();  // 0x006BDEF0
cIGZUnknown *Create6C0EB0();  // 0x006C0EB0
cIGZUnknown *Create6C2FC0();  // 0x006C2FC0
cIGZUnknown *Create6C8DF0();  // 0x006C8DF0
cIGZUnknown *Create6CF940();  // 0x006CF940
cIGZUnknown *Create6D38D0();  // 0x006D38D0
cIGZUnknown *Create6D4B90();  // 0x006D4B90
cIGZUnknown *Create6D5AE0();  // 0x006D5AE0
cIGZUnknown *Create6DC9A0();  // 0x006DC9A0
cIGZUnknown *Create6E0030();  // 0x006E0030
cIGZUnknown *Create6E2720();  // 0x006E2720
cIGZUnknown *Create6E5F00();  // 0x006E5F00
cIGZUnknown *Create6F00D0();  // 0x006F00D0
cIGZUnknown *Create6F1500();  // 0x006F1500
cIGZUnknown *Create6F3600();  // 0x006F3600
cIGZUnknown *Create700E60();  // 0x00700E60
cIGZUnknown *Create7019F0();  // 0x007019F0
cIGZUnknown *Create704340();  // 0x00704340
cIGZUnknown *Create70CAA0();  // 0x0070CAA0
cIGZUnknown *Create721580();  // 0x00721580
cIGZUnknown *Create729310();  // 0x00729310
cIGZUnknown *Create734AF0();  // 0x00734AF0
cIGZUnknown *Create73E950();  // 0x0073E950
cIGZUnknown *Create74D580();  // 0x0074D580
cIGZUnknown *Create757470();  // 0x00757470
cIGZUnknown *Create7A0420();  // 0x007A0420
cIGZUnknown *Create7CB070();  // 0x007CB070
cIGZUnknown *Create7CCC00();  // 0x007CCC00
cIGZUnknown *Create7D1030();  // 0x007D1030
cIGZUnknown *Create800320();  // 0x00800320
cIGZUnknown *Create8005B0();  // 0x008005B0
cIGZUnknown *Create800E30();  // 0x00800E30
cIGZUnknown *Create804050();  // 0x00804050
cIGZUnknown *Create80A680();  // 0x0080A680
cIGZUnknown *Create80BD70();  // 0x0080BD70
cIGZUnknown *Create80BDC0();  // 0x0080BDC0
cIGZUnknown *Create80BE10();  // 0x0080BE10
cIGZUnknown *Create80BF30();  // 0x0080BF30
cIGZUnknown *Create80C0A0();  // 0x0080C0A0
cIGZUnknown *Create80C2C0();  // 0x0080C2C0
cIGZUnknown *Create80C360();  // 0x0080C360
cIGZUnknown *Create80C540();  // 0x0080C540
cIGZUnknown *Create80C600();  // 0x0080C600
cIGZUnknown *Create80C660();  // 0x0080C660
cIGZUnknown *Create80C6B0();  // 0x0080C6B0
cIGZUnknown *Create80C700();  // 0x0080C700
cIGZUnknown *Create80C850();  // 0x0080C850
cIGZUnknown *Create80C8E0();  // 0x0080C8E0
cIGZUnknown *Create80CDC0();  // 0x0080CDC0
cIGZUnknown *Create80E890();  // 0x0080E890
cIGZUnknown *Create80EA30();  // 0x0080EA30
cIGZUnknown *Create80EB30();  // 0x0080EB30
cIGZUnknown *Create80ED10();  // 0x0080ED10
cIGZUnknown *Create80EDB0();  // 0x0080EDB0
cIGZUnknown *Create80EE00();  // 0x0080EE00
cIGZUnknown *Create80EE60();  // 0x0080EE60
cIGZUnknown *Create8AFD80();  // 0x008AFD80
cIGZUnknown *Create8AFFB0();  // 0x008AFFB0
cIGZUnknown *Create8B0040();  // 0x008B0040
cIGZUnknown *Create8B00D0();  // 0x008B00D0
cIGZUnknown *Create8B10D0();  // 0x008B10D0
cIGZUnknown *Create8B3780();  // 0x008B3780
cIGZUnknown *Create9135E8();  // 0x009135E8
cIGZUnknown *Create92EA44();  // 0x0092EA44
cIGZUnknown *Create92EBB7();  // 0x0092EBB7
cRZCOMDllDirector *GetCOMDirector43CAC0B9();  // 0x0090ADE3
cRZCOMDllDirector *GetCOMDirector5AA40BD3();  // 0x00896012
cRZCOMDllDirector *GetCOMDirector9A3559B0();  // 0x0094B053
cRZCOMDllDirector *GetCOMDirectorA41740D1();  // 0x00998E48
cRZCOMDllDirector *GetCOMDirectorA431A334();  // 0x00975037
cRZCOMDllDirector *GetCOMDirectorFA2E78C2();  // 0x009444CF
cRZCOMDllDirector *GetDirector466400();  // 0x00466400
cRZCOMDllDirector *GetDirector466440();  // 0x00466440
cRZCOMDllDirector *GetDirector514C30();  // 0x00514C30
cRZCOMDllDirector *GetDirector664B60();  // 0x00664B60
cRZCOMDllDirector *GetDirector825C40();  // 0x00825C40
cRZCOMDllDirector *GetDirector975363();  // 0x00975363
cRZCOMDllDirector *GetDirector9898E0();  // 0x009898E0
cRZCOMDllDirector *GetLuaCOMDirector();  // 0x00880180
uint32_t GetClassID407A90();  // 0x00407A90
uint32_t GetClassID40CE00();  // 0x0040CE00
uint32_t GetClassID40D380();  // 0x0040D380
uint32_t GetClassID40D4B0();  // 0x0040D4B0
uint32_t GetClassID411800();  // 0x00411800
uint32_t GetClassID413680();  // 0x00413680
uint32_t GetClassID4138D0();  // 0x004138D0
uint32_t GetClassID413D30();  // 0x00413D30
uint32_t GetClassID415B80();  // 0x00415B80
uint32_t GetClassID418630();  // 0x00418630
uint32_t GetClassID41B7F0();  // 0x0041B7F0
uint32_t GetClassID420D30();  // 0x00420D30
uint32_t GetClassID420D40();  // 0x00420D40
uint32_t GetClassID423000();  // 0x00423000
uint32_t GetClassID424AE0();  // 0x00424AE0
uint32_t GetClassID424AF0();  // 0x00424AF0
uint32_t GetClassID42E300();  // 0x0042E300
uint32_t GetClassID42F6D0();  // 0x0042F6D0
uint32_t GetClassID433D40();  // 0x00433D40
uint32_t GetClassID43D220();  // 0x0043D220
uint32_t GetClassID43EB90();  // 0x0043EB90
uint32_t GetClassID43F640();  // 0x0043F640
uint32_t GetClassID445A30();  // 0x00445A30
uint32_t GetClassID4483E0();  // 0x004483E0
uint32_t GetClassID4587C0();  // 0x004587C0
uint32_t GetClassID45A360();  // 0x0045A360
uint32_t GetClassID45D300();  // 0x0045D300
uint32_t GetClassID466480();  // 0x00466480
uint32_t GetClassID466490();  // 0x00466490
uint32_t GetClassID4666F0();  // 0x004666F0
uint32_t GetClassID4695A0();  // 0x004695A0
uint32_t GetClassID46FDC0();  // 0x0046FDC0
uint32_t GetClassID472900();  // 0x00472900
uint32_t GetClassID475650();  // 0x00475650
uint32_t GetClassID477100();  // 0x00477100
uint32_t GetClassID489650();  // 0x00489650
uint32_t GetClassID48EA60();  // 0x0048EA60
uint32_t GetClassID4A05B0();  // 0x004A05B0
uint32_t GetClassID4A1D20();  // 0x004A1D20
uint32_t GetClassID4ABA60();  // 0x004ABA60
uint32_t GetClassID4B3AB0();  // 0x004B3AB0
uint32_t GetClassID4DC1A0();  // 0x004DC1A0
uint32_t GetClassID53CF90();  // 0x0053CF90
uint32_t GetClassID575600();  // 0x00575600
uint32_t GetClassID575620();  // 0x00575620
uint32_t GetClassID576E00();  // 0x00576E00
uint32_t GetClassID5773A0();  // 0x005773A0
uint32_t GetClassID5790B0();  // 0x005790B0
uint32_t GetClassID579180();  // 0x00579180
uint32_t GetClassID57C010();  // 0x0057C010
uint32_t GetClassID57C030();  // 0x0057C030
uint32_t GetClassID57D1D0();  // 0x0057D1D0
uint32_t GetClassID57D1F0();  // 0x0057D1F0
uint32_t GetClassID57EA90();  // 0x0057EA90
uint32_t GetClassID57F2F0();  // 0x0057F2F0
uint32_t GetClassID57F350();  // 0x0057F350
uint32_t GetClassID58D830();  // 0x0058D830
uint32_t GetClassID595840();  // 0x00595840
uint32_t GetClassID5A3B30();  // 0x005A3B30
uint32_t GetClassID5A4D50();  // 0x005A4D50
uint32_t GetClassID5D04A0();  // 0x005D04A0
uint32_t GetClassID5D4AB0();  // 0x005D4AB0
uint32_t GetClassID5D6130();  // 0x005D6130
uint32_t GetClassID5E0620();  // 0x005E0620
uint32_t GetClassID5E2990();  // 0x005E2990
uint32_t GetClassID5E8970();  // 0x005E8970
uint32_t GetClassID5E95B0();  // 0x005E95B0
uint32_t GetClassID5E9730();  // 0x005E9730
uint32_t GetClassID5E9760();  // 0x005E9760
uint32_t GetClassID5E9770();  // 0x005E9770
uint32_t GetClassID5E9780();  // 0x005E9780
uint32_t GetClassID5EA120();  // 0x005EA120
uint32_t GetClassID5EB8F0();  // 0x005EB8F0
uint32_t GetClassID5EC930();  // 0x005EC930
uint32_t GetClassID5ED5A0();  // 0x005ED5A0
uint32_t GetClassID5EE0E0();  // 0x005EE0E0
uint32_t GetClassID5EF950();  // 0x005EF950
uint32_t GetClassID5EFE40();  // 0x005EFE40
uint32_t GetClassID5F02B0();  // 0x005F02B0
uint32_t GetClassID5F1A10();  // 0x005F1A10
uint32_t GetClassID5F5940();  // 0x005F5940
uint32_t GetClassID5F8430();  // 0x005F8430
uint32_t GetClassID604BB0();  // 0x00604BB0
uint32_t GetClassID604E50();  // 0x00604E50
uint32_t GetClassID60A7C0();  // 0x0060A7C0
uint32_t GetClassID60C720();  // 0x0060C720
uint32_t GetClassID610530();  // 0x00610530
uint32_t GetClassID619040();  // 0x00619040
uint32_t GetClassID6472D0();  // 0x006472D0
uint32_t GetClassID648040();  // 0x00648040
uint32_t GetClassID648F40();  // 0x00648F40
uint32_t GetClassID649260();  // 0x00649260
uint32_t GetClassID64DD50();  // 0x0064DD50
uint32_t GetClassID652A70();  // 0x00652A70
uint32_t GetClassID653D90();  // 0x00653D90
uint32_t GetClassID6577D0();  // 0x006577D0
uint32_t GetClassID6577E0();  // 0x006577E0
uint32_t GetClassID68AFD0();  // 0x0068AFD0
uint32_t GetClassID68D1A0();  // 0x0068D1A0
uint32_t GetClassID694240();  // 0x00694240
uint32_t GetClassID695280();  // 0x00695280
uint32_t GetClassID69D6B0();  // 0x0069D6B0
uint32_t GetClassID69EA40();  // 0x0069EA40
uint32_t GetClassID69F1A0();  // 0x0069F1A0
uint32_t GetClassID6A2300();  // 0x006A2300
uint32_t GetClassID6A96B0();  // 0x006A96B0
uint32_t GetClassID6A97C0();  // 0x006A97C0
uint32_t GetClassID6AC540();  // 0x006AC540
uint32_t GetClassID6ACEC0();  // 0x006ACEC0
uint32_t GetClassID6AE380();  // 0x006AE380
uint32_t GetClassID6AFBD0();  // 0x006AFBD0
uint32_t GetClassID6B3790();  // 0x006B3790
uint32_t GetClassID6B8960();  // 0x006B8960
uint32_t GetClassID6B8B10();  // 0x006B8B10
uint32_t GetClassID6BD4B0();  // 0x006BD4B0
uint32_t GetClassID6BF180();  // 0x006BF180
uint32_t GetClassID6BF380();  // 0x006BF380
uint32_t GetClassID6C3B00();  // 0x006C3B00
uint32_t GetClassID6CDEF0();  // 0x006CDEF0
uint32_t GetClassID6CDFF0();  // 0x006CDFF0
uint32_t GetClassID6CE080();  // 0x006CE080
uint32_t GetClassID6D5050();  // 0x006D5050
uint32_t GetClassID6DA3B0();  // 0x006DA3B0
uint32_t GetClassID6DF750();  // 0x006DF750
uint32_t GetClassID6E0050();  // 0x006E0050
uint32_t GetClassID6E2CC0();  // 0x006E2CC0
uint32_t GetClassID6EABB0();  // 0x006EABB0
uint32_t GetClassID6F0D70();  // 0x006F0D70
uint32_t GetClassID6F0E00();  // 0x006F0E00
uint32_t GetClassID6F6E50();  // 0x006F6E50
uint32_t GetClassID700E80();  // 0x00700E80
uint32_t GetClassID702030();  // 0x00702030
uint32_t GetClassID7045A0();  // 0x007045A0
uint32_t GetClassID70D7D0();  // 0x0070D7D0
uint32_t GetClassID7255B0();  // 0x007255B0
uint32_t GetClassID729EB0();  // 0x00729EB0
uint32_t GetClassID73CD40();  // 0x0073CD40
uint32_t GetClassID7405D0();  // 0x007405D0
uint32_t GetClassID7523E0();  // 0x007523E0
uint32_t GetClassID79FEA0();  // 0x0079FEA0
uint32_t GetClassID7C9F90();  // 0x007C9F90
uint32_t GetClassID7CCBF0();  // 0x007CCBF0
uint32_t GetClassID7CE130();  // 0x007CE130
uint32_t GetClassID7FF010();  // 0x007FF010
uint32_t GetClassID8005E0();  // 0x008005E0
uint32_t GetClassID800BF0();  // 0x00800BF0
uint32_t GetClassID804080();  // 0x00804080
uint32_t GetClassID809120();  // 0x00809120
uint32_t GetClassID80BCB0();  // 0x0080BCB0
uint32_t GetClassID80BDB0();  // 0x0080BDB0
uint32_t GetClassID80BE00();  // 0x0080BE00
uint32_t GetClassID80BE80();  // 0x0080BE80
uint32_t GetClassID80BF80();  // 0x0080BF80
uint32_t GetClassID80C110();  // 0x0080C110
uint32_t GetClassID80C340();  // 0x0080C340
uint32_t GetClassID80C530();  // 0x0080C530
uint32_t GetClassID80C580();  // 0x0080C580
uint32_t GetClassID80C650();  // 0x0080C650
uint32_t GetClassID80C6A0();  // 0x0080C6A0
uint32_t GetClassID80C6F0();  // 0x0080C6F0
uint32_t GetClassID80C740();  // 0x0080C740
uint32_t GetClassID80C8D0();  // 0x0080C8D0
uint32_t GetClassID80CA20();  // 0x0080CA20
uint32_t GetClassID80E230();  // 0x0080E230
uint32_t GetClassID80EA20();  // 0x0080EA20
uint32_t GetClassID80EA70();  // 0x0080EA70
uint32_t GetClassID80EB80();  // 0x0080EB80
uint32_t GetClassID80EDA0();  // 0x0080EDA0
uint32_t GetClassID80EDF0();  // 0x0080EDF0
uint32_t GetClassID80EE40();  // 0x0080EE40
uint32_t GetClassID8AE770();  // 0x008AE770
uint32_t GetClassID8AE920();  // 0x008AE920
uint32_t GetClassID8AE9A0();  // 0x008AE9A0
uint32_t GetClassID8AEAB0();  // 0x008AEAB0
uint32_t GetClassID8AEAC0();  // 0x008AEAC0
uint32_t GetClassID8AEAF0();  // 0x008AEAF0
uint32_t GetClassID91328C();  // 0x0091328C
uint32_t GetClassID92D02D();  // 0x0092D02D
uint32_t GetClassID92D055();  // 0x0092D055

class cSC4COMDirector : public cRZCOMDllDirector
{
public:
	cSC4COMDirector();
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$00460090")
cSC4COMDirector::cSC4COMDirector()
{
	cRZCOMDllDirector *framework = RZGetCOMDllDirector();
	if (framework)
	{
		cIGZCOM *com = ::GZCOM();
		cRZCOMDllDirector *director;
		director = GetDirector466400();
		framework->AddDirector(director);
		director->OnStart(com);
		director = GetDirector466440();
		framework->AddDirector(director);
		director->OnStart(com);
		framework->AddDirector(GetCOMDirector5AA40BD3());
		director = GetDirector825C40();
		framework->AddDirector(director);
		director->OnStart(com);
		framework->AddDirector(GetDirector9898E0());
		framework->AddDirector(GetDirector975363());
		director = GetCOMDirectorA431A334();
		framework->AddDirector(director);
		director->OnStart(com);
		framework->AddDirector(GetCOMDirectorA41740D1());
		director = GetCOMDirector43CAC0B9();
		framework->AddDirector(director);
		director->OnStart(com);
		director = GetDirector664B60();
		framework->AddDirector(director);
		director->OnStart(com);
		director = GetCOMDirectorFA2E78C2();
		framework->AddDirector(director);
		director->OnStart(com);
		director = GetCOMDirector9A3559B0();
		framework->AddDirector(director);
		director->OnStart(com);
		director = GetDirector514C30();
		framework->AddDirector(director);
		director->OnStart(com);
		director = GetLuaCOMDirector();
		framework->AddDirector(director);
		director->OnStart(com);
	}
	AddCls(GetClassID92D055(), Create92EBB7);
	AddCls(GetClassID92D02D(), Create92EA44);
	AddCls(GetClassID91328C(), Create9135E8);
	AddCls(GetClassID8AE770(), Create8B10D0);
	AddCls(GetClassID8AE920(), Create8AFD80);
	AddCls(GetClassID8AE9A0(), Create8B3780);
	AddCls(GetClassID8AEAB0(), Create8AFFB0);
	AddCls(GetClassID8AEAC0(), Create8B0040);
	AddCls(GetClassID8AEAF0(), Create8B00D0);
	AddCls(GetClassID7C9F90(), Create7CB070);
	AddCls(GetClassID7FF010(), Create800320);
	AddCls(GetClassID7CCBF0(), Create7CCC00);
	AddCls(GetClassID4483E0(), Create448FF0);
	AddCls(GetClassID48EA60(), Create4929B0);
	AddCls(GetClassID8005E0(), Create8005B0);
	AddCls(GetClassID804080(), Create804050);
	AddCls(GetClassID5D4AB0(), Create5D52E0);
	AddCls(GetClassID5EC930(), Create5ECE10);
	AddCls(GetClassID53CF90(), Create53D130);
	AddCls(GetClassID73CD40(), Create73E950);
	AddCls(GetClassID7405D0(), Create74D580);
	AddCls(GetClassID7523E0(), Create757470);
	AddCls(GetClassID445A30(), Create445C80);
	AddCls(GetClassID45A360(), Create45A560);
	AddCls(GetClassID4ABA60(), Create4AD9A0);
	AddCls(GetClassID466490(), Create466E40);
	AddCls(GetClassID610530(), Create613750);
	AddCls(GetClassID4695A0(), Create46A7B0);
	AddCls(GetClassID4A1D20(), Create4A28E0);
	AddCls(GetClassID4DC1A0(), Create4DD3E0);
	AddCls(GetClassID489650(), Create48A520);
	AddCls(GetClassID6F0D70(), Create6F3600);
	AddCls(GetClassID6F0E00(), Create6F1500);
	AddCls(GetClassID60C720(), Create60F4F0);
	AddCls(GetClassID6B3790(), Create6B7870);
	AddCls(GetClassID6BF180(), Create6C2FC0);
	AddCls(GetClassID6BF380(), Create6C0EB0);
	AddCls(GetClassID729EB0(), Create734AF0);
	AddCls(GetClassID6C3B00(), Create6C8DF0);
	AddCls(GetClassID7045A0(), Create70CAA0);
	AddCls(GetClassID475650(), Create476BB0);
	AddCls(GetClassID4B3AB0(), Create4B42E0);
	AddCls(GetClassID6B8B10(), Create6B98E0);
	AddCls(GetClassID68AFD0(), Create68B520);
	AddCls(GetClassID700E80(), Create7019F0);
	AddCls(GetClassID6D5050(), Create6D5AE0);
	AddCls(GetClassID45D300(), Create45D420);
	AddCls(GetClassID595840(), Create59F860);
	AddCls(GetClassID58D830(), Create5919B0);
	AddCls(GetClassID5A4D50(), Create5A5110);
	AddCls(GetClassID5A3B30(), Create5A3BD0);
	AddCls(GetClassID7CE130(), Create7D1030);
	AddCls(GetClassID809120(), Create80A680);
	AddCls(GetClassID800BF0(), Create800E30);
	AddCls(0x49B9E601, Create45F730);
	AddCls(0x49B9E602, Create45F730);
	AddCls(0x49B9E603, Create45F780);
	AddCls(0x49B9E604, Create45FFF0);
	AddCls(0x49B9E605, Create45F7D0);
	AddCls(0x49B9E606, Create460040);
	AddCls(0x49B9E607, Create45F820);
	AddCls(0x49B9E608, Create45F870);
	AddCls(0x49B9E609, Create45F8C0);
	AddCls(0x49B9E60A, Create45F910);
	AddCls(0x49B9E60B, Create45F960);
	AddCls(GetClassID4A05B0(), Create4A18A0);
	AddCls(GetClassID5E8970(), Create5E9330);
	AddCls(GetClassID4587C0(), Create458F40);
	AddCls(GetClassID648F40(), Create6489B0);
	AddCls(GetClassID653D90(), Create653560);
	AddCls(GetClassID648040(), Create648440);
	AddCls(GetClassID652A70(), Create652CB0);
	AddCls(GetClassID46FDC0(), Create4715E0);
	AddCls(GetClassID649260(), Create64AB70);
	AddCls(GetClassID64DD50(), Create64E340);
	AddCls(GetClassID619040(), Create61C480);
	AddCls(GetClassID604E50(), Create61E820);
	AddCls(GetClassID604BB0(), Create605450);
	AddCls(GetClassID6472D0(), Create6477F0);
	AddCls(GetClassID5F1A10(), Create5F2060);
	AddCls(GetClassID5EE0E0(), Create5EEF50);
	AddCls(GetClassID5ED5A0(), Create5EF180);
	AddCls(GetClassID5F02B0(), Create5F0560);
	AddCls(GetClassID5EFE40(), Create5F0490);
	AddCls(GetClassID5EF950(), Create5EFC80);
	AddCls(GetClassID472900(), Create472C30);
	AddCls(GetClassID5D04A0(), Create5D0BC0);
	AddCls(GetClassID5D6130(), Create5D64C0);
	AddCls(GetClassID5E0620(), Create5E0820);
	AddCls(GetClassID5E2990(), Create5E3330);
	AddCls(GetClassID477100(), Create4776B0);
	AddCls(GetClassID5F5940(), Create5F5CE0);
	AddCls(GetClassID5F8430(), Create5F84D0);
	AddCls(GetClassID5E95B0(), Create5EA130);
	AddCls(GetClassID466480(), Create5EA160);
	AddCls(GetClassID5E9730(), Create5EA190);
	AddCls(GetClassID5E9760(), Create5EA330);
	AddCls(GetClassID79FEA0(), Create7A0420);
	AddCls(GetClassID5E9770(), Create5EB970);
	AddCls(GetClassID4666F0(), Create5EA240);
	AddCls(GetClassID5EA120(), Create5EA1C0);
	AddCls(GetClassID5E9780(), Create5EA200);
	AddCls(GetClassID5EB8F0(), Create5EBBD0);
	AddCls(GetClassID6577D0(), Create658370);
	AddCls(GetClassID6577E0(), Create658390);
	AddCls(GetClassID60A7C0(), Create60AAA0);
	AddCls(GetClassID702030(), Create704340);
	AddCls(GetClassID7255B0(), Create729310);
	AddCls(GetClassID6AFBD0(), Create6B2940);
	AddCls(GetClassID68D1A0(), Create68D6E0);
	AddCls(GetClassID694240(), Create694970);
	AddCls(GetClassID695280(), Create69A7A0);
	AddCls(GetClassID69EA40(), Create69EF70);
	AddCls(GetClassID69F1A0(), Create6A05C0);
	AddCls(GetClassID6A2300(), Create6A6F30);
	AddCls(GetClassID6A96B0(), Create6AB000);
	AddCls(GetClassID6A97C0(), Create6AB7A0);
	AddCls(GetClassID6ACEC0(), Create6ADB80);
	AddCls(GetClassID6AE380(), Create6AEAD0);
	AddCls(GetClassID6B8960(), Create6B8AD0);
	AddCls(GetClassID6BD4B0(), Create6BDEF0);
	AddCls(GetClassID6CDEF0(), Create6D38D0);
	AddCls(GetClassID6CDFF0(), Create6D4B90);
	AddCls(GetClassID6CE080(), Create6CF940);
	AddCls(GetClassID80E230(), Create80E890);
	AddCls(GetClassID6DA3B0(), Create6DC9A0);
	AddCls(GetClassID6E0050(), Create6E2720);
	AddCls(GetClassID6E2CC0(), Create6E5F00);
	AddCls(GetClassID6EABB0(), Create6F00D0);
	AddCls(GetClassID6F6E50(), Create700E60);
	AddCls(GetClassID70D7D0(), Create721580);
	AddCls(GetClassID69D6B0(), Create69E800);
	AddCls(GetClassID42E300(), Create42F6B0);
	AddCls(GetClassID6DF750(), Create6E0030);
	AddCls(GetClassID6AC540(), Create6ACEA0);
	AddCls(GetClassID5773A0(), Create578B70);
	AddCls(GetClassID5790B0(), Create579AE0);
	AddCls(GetClassID579180(), Create57BB60);
	AddCls(GetClassID575600(), Create575670);
	AddCls(GetClassID575620(), Create5763F0);
	AddCls(GetClassID57C010(), Create57C0E0);
	AddCls(GetClassID57C030(), Create57D000);
	AddCls(GetClassID57F2F0(), Create57FE00);
	AddCls(GetClassID57F350(), Create57FF00);
	AddCls(GetClassID57D1D0(), Create57DAA0);
	AddCls(GetClassID57D1F0(), Create57DFA0);
	AddCls(GetClassID576E00(), Create577200);
	AddCls(GetClassID57EA90(), Create57EDF0);
	AddCls(GetClassID407A90(), Create408A50);
	AddCls(GetClassID40D380(), Create4100D0);
	AddCls(GetClassID418630(), Create41B220);
	AddCls(GetClassID40CE00(), Create40D270);
	AddCls(GetClassID43EB90(), Create43EBD0);
	AddCls(GetClassID424AE0(), Create4250C0);
	AddCls(GetClassID420D40(), Create420E60);
	AddCls(GetClassID42F6D0(), Create42FB10);
	AddCls(GetClassID415B80(), Create415B90);
	AddCls(GetClassID420D30(), Create420DD0);
	AddCls(GetClassID41B7F0(), Create41C170);
	AddCls(GetClassID4138D0(), Create413980);
	AddCls(GetClassID411800(), Create4121A0);
	AddCls(GetClassID413D30(), Create413D40);
	AddCls(GetClassID40D4B0(), Create410DD0);
	AddCls(GetClassID413680(), Create4136B0);
	AddCls(GetClassID423000(), Create423DD0);
	AddCls(GetClassID43F640(), Create43F760);
	AddCls(GetClassID424AF0(), Create42A9F0);
	AddCls(GetClassID433D40(), Create434620);
	AddCls(GetClassID43D220(), Create43DFA0);
	AddCls(GetClassID80CA20(), Create80CDC0);
	AddCls(GetClassID80BCB0(), Create80BD70);
	AddCls(GetClassID80BDB0(), Create80BDC0);
	AddCls(GetClassID80BE00(), Create80BE10);
	AddCls(GetClassID80BE80(), Create80BF30);
	AddCls(GetClassID80BF80(), Create80C0A0);
	AddCls(GetClassID80C110(), Create80C2C0);
	AddCls(GetClassID80C340(), Create80C360);
	AddCls(GetClassID80C530(), Create80C540);
	AddCls(GetClassID80C580(), Create80C600);
	AddCls(GetClassID80C650(), Create80C660);
	AddCls(GetClassID80C6A0(), Create80C6B0);
	AddCls(GetClassID80C6F0(), Create80C700);
	AddCls(GetClassID80C740(), Create80C850);
	AddCls(GetClassID80C8D0(), Create80C8E0);
	AddCls(GetClassID80EA20(), Create80EA30);
	AddCls(GetClassID80EA70(), Create80EB30);
	AddCls(GetClassID80EB80(), Create80ED10);
	AddCls(GetClassID80EDA0(), Create80EDB0);
	AddCls(GetClassID80EDF0(), Create80EE00);
	AddCls(GetClassID80EE40(), Create80EE60);
}

#pragma code_seg(".text$00460F40")
uint32_t cSC4COMDirector::GetDirectorID() const
{
	return 0x63CC0AF8;
}

#pragma code_seg()
