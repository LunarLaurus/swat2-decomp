// 0x00520ea0 MATCH flags=/O2 size=25
typedef struct S1 S1;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); int fn_00520ea0(void); int fn_00520ec0(void); };

int S1::fn_00520ea0(void)
{
    return this->vf6() ? this->fn_00520ec0() : 0;
}
