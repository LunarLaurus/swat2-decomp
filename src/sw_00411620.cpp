// 0x00411620 MATCH flags=/O2 size=44
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(int); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; void fn_00411620(void); };
struct S2 { unsigned int f0; };
extern S2 *g_00541c28;

void S1::fn_00411620(void)
{
    int v6;
    int v5 = (g_00541c28->f0 - this->f1c) / this->f20;

    if (v6 = v5 - this->f24) {
        this->vf8(v6);
        this->f24 = v5;
    }
}
