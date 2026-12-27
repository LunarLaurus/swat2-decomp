// 0x005103a0 MATCH flags=/O2 size=44
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual int vf10(void); };
struct S2 { int unk0[209]; int f344; int f348; void fn_005103a0(void); };

void S2::fn_005103a0(void)
{
    int v0 = 0;

    for (; v0 < this->f348; v0++) {
        ((S1 *)*((int *)this->f344 + v0))->vf10();
    }
}
