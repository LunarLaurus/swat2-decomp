// 0x00434c10 MATCH flags=/O2 size=56
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(void); int unk4; S3 *f8; S2 *fc; int unk10; int unk14; unsigned char f18; void fn_00434c10(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };

void S1::fn_00434c10(void)
{
    if (this->fc) {
        this->fc->vf1(1);
    }
    this->fc = 0;
    if (this->f18 == 0) {
        this->f18 = 1;
        this->vf7();
        return;
    }
    this->f8->f14 = 1;
}
