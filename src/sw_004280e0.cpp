// 0x004280e0 MATCH flags=/O2 size=30
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; S2 *fc; int unk10; int unk14; unsigned char f18; void fn_004280e0(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };

void S1::fn_004280e0(void)
{
    if (this->fc) {
        this->fc->vf1(1);
    }
    this->fc = 0;
    this->f18 = 0;
}
