// 0x0047cf90 MATCH flags=/O2 size=15
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[28]; S2 *f70; void fn_0047cf90(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };

void S1::fn_0047cf90(void)
{
    if (this->f70) {
        this->f70->vf1(1);
    }
}
