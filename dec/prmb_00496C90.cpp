//@@block 00496C90
typedef unsigned unsigned uint;
extern "C" void* memmove(void*,const void*,unsigned int);
extern "C" char FUN_005fd480(void*,uint,void*);
extern "C" void FUN_0090cf63(void*);
struct Vec;
extern "C" char FUN_005ff510(void*,uint,Vec*);
extern "C" uint FUN_00496830(Vec*,uint,int,int,int,int,char,int*,int*);
extern "C" int FUN_005f8ab0(int,int);
extern "C" int DAT_00b216fc;
extern "C" int DAT_00b094a4[1][5];
struct Vec {
  uint* begin; uint* end; uint* cap;
  void FUN_0051ca60(uint*,uint*,char*,int,int);
  void FUN_007ebd30(uint*);
  void FUN_00496c50(void*);
  void FUN_006d6920(int,void*);
  static __forceinline uint* copy(uint* first,uint* last,uint* res){
    if(last==first) return res;
    int n=(char*)last-(char*)first;
    return (uint*)((char*)memmove(res,first,n)+n);
  }
  __forceinline void erase(uint* f,uint* l){ end=copy(l,end,f); }
  __forceinline void clear(){ uint* e=end; erase(begin,e); }
  __forceinline void push(uint* val,char* tag){
    uint* e=end;
    if(e!=cap){
      if(e) *e=*val;
      end++;
    } else FUN_0051ca60(e,val,tag,1,1);
  } int _pad_prm[1]; };
#pragma code_seg(".text$00496C90")
void FUN_00496c90(Vec* a1,Vec* a2,void* props,char a4,int a5,int a6,int a7,char a8,int a9,int* a10,int* a11)
{
    uint mask;
    int r[4];
    Vec v;
    int a_87;
    {
        uint val;
        char tag;
        int zero;
        int p0;
        int p2;
        int p1;
        v.begin=0;
        v.end=0;
        v.cap=0;
        a1->clear();
        if (a2)
        {
            a2->clear();
        }
        if (FUN_005fd480(props,0xabfc024,&mask) && !((1<<a5)&mask))
        {
            if (v.begin)
            {
                FUN_0090cf63(v.begin);
            }
            return;
        }
        int off=a4?0x100:0;
        if (FUN_005ff510(props,off+0x27812820,&v))
        {
            p0=v.begin[0];
            p1=v.begin[1];
            val=v.begin[2];
            goto asg;
            if (a10)
            {
                *a10=p0;
            }
            if (a11 != 0)
            {
                *a11=p1;
            }
            if (!a2)
            {
                goto fin;
            }
            a1->push(&val,&tag);
        }
        if (FUN_005ff510(props,off+0x27812821,&v))
        {
            val=FUN_00496830(&v,0x27812821,0,a5,a6,a7,a8,a10,a11);
            a1->push(&val,&tag);
            goto tail;
        }
        uint a_489 = off+0x27812822;
        if (FUN_005ff510(props,a_489,&v))
        {
            a_87 = DAT_00b094a4[DAT_00b216fc][a5];
            int idx=a6*3;
            if (!a8)
            {
                idx+=a7;
            }
            int idx_ip18 = FUN_005f8ab0(a_87,idx%4);
            p0=v.begin[0];
            p1=v.begin[1];
            p2=v.begin[idx_ip18+2];
            goto store;
        }
        if (FUN_005ff510(props,off+0x27812823,&v))
        {
            p0=v.begin[0];
            p1=v.begin[1];
            p2=v.begin[DAT_00b094a4[DAT_00b216fc][a5]+2];
            store:
            if (a10)
            {
                *a10=p0;
            }
            if (a11)
            {
                *a11=p1;
            }
            val=p2;
            a1->FUN_007ebd30(&val);
            if (!a2)
            {
                goto fin;
            }
            tail:
            goto asg;
        }
        if (FUN_005ff510(props,off+0x27812824,&v))
        {
            uint i;
            i = 0;
            uint n=v.end-v.begin;
            while (i+4<n)
            {
                r[0]=v.begin[i++];
                r[1]=v.begin[i++];
                r[3]=v.begin[i++];
                r[2]=v.begin[i++];
                uint k=v.begin[i++];
                uint step;
                if (k==0x27812820 || k==0x27812821)
                {
                    step=3;
                }
                else
                {
                    if (k==0x27812822)
                    {
                        step=0x1e;
                    }
                    else
                    {
                        if (k==0x27812823)
                        {
                            step=5;
                        }
                        else
                        {
                            break;
                        }
                    }
                }
                step+=i;
                if (step>n)
                {
                    break;
                }
                if (r[0]==a9)
                {
                    int* c_132 = *(int* volatile*)&a11;
                    int* c_4 = c_132;
                    r[0]=FUN_00496830(&v,k,i,a5,a6,a7,a8,a10,c_4);
                    Vec* c_141 = *(Vec* volatile*)&a1;
                    c_141->FUN_007ebd30((uint*)&r[0]);
                    if (a2 != 0)
                    {
                        *(float*)&r[2]=(float)(r[2]*1.52587890625e-05);
                        *(float*)&r[3]=(float)(r[3]*1.52587890625e-05);
                        *(float*)&r[1]=(float)(r[1]*1.52587890625e-05);
                        a2->FUN_00496c50(&r[3]);
                        a2->FUN_00496c50(&r[1]);
                        a2->FUN_00496c50(&r[2]);
                    }
                }
                i=step;
            }
            goto fin;
        }
        if (FUN_005ff510(props,off+0x27812825,&v))
        {
            uint* c_160 = *(uint* volatile*)&val;
            uint* c_188 = *(uint* volatile*)&val;
            val=FUN_00496830(&v,0x27812821,0,a5,a6,a7,a8,a10,a11)+(a9<<16);
            a1->FUN_007ebd30(&val);
            if (a2)
            {
                asg:
                a2->FUN_006d6920(3,&zero);
                zero=0;
            }
        }
    }
    fin:
    if (v.begin)
    {
        FUN_0090cf63(v.begin);
    }
}
#pragma code_seg()
