// 0x00490000 MATCH flags=/O2 size=36
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S3 *f8; S2 *fc; void fn_00490000(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };

void S1::fn_00490000(void)
{
    if (this->fc) {
        this->fc->vf1(1);
    }
    this->fc = 0;
    this->f8->f14 = 1;
}
