// 0x00409b50 MATCH flags=/O2 size=33
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(void); int unk4; int unk8; S2 *fc; int fn_00409b50(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };

int S1::fn_00409b50(void)
{
    if (this->fc) {
        this->fc->vf1(1);
    }
    this->fc = 0;
    return this->vf7();
}
