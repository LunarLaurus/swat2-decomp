// 0x004110e0 MATCH flags=/O2 size=25
typedef struct S1 S1;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); unsigned short fn_004110e0(void); int fn_00411240(void); };

unsigned short S1::fn_004110e0(void)
{
    return this->vf6() ? this->fn_00411240() : 0;
}
