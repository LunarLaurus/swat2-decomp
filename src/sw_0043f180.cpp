// 0x0043f180 MATCH flags=/O2 size=50
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); int unk4; int unk8; S2 *fc; void fn_0043f180(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(void); int unk4; int unk8; int unkc; int unk10; int f14; };

void S1::fn_0043f180(void)
{
    if (!this->fc) {
        return;
    }
    if (this->fc->f14) {
        this->vf9();
        return;
    }
    this->fc->vf7();
    if (!this->fc->f14) {
        return;
    }
    this->vf9();
}
