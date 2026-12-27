// 0x004eed50 MATCH flags=/O2 size=55
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(int); virtual char vf10(void); virtual int vf11(void); int unk4[9]; int f28; int fn_004eed50(void); };
struct S2 { unsigned int f0; };
extern S2 *g_00541c28;

int S1::fn_004eed50(void)
{
    if (this->vf10() == 0) {
        if ((g_00541c28->f0 - this->f28) <= 10000) {
            return g_00541c28->f0;
        }
        this->f28 = g_00541c28->f0;
    }
    return this->vf9(this->vf11());
}
