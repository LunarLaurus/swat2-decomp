// 0x00418f60 MATCH flags=/O2 size=34
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S3 *f8; S2 *fc; int fn_00418f60(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };

int S1::fn_00418f60(void)
{
    if (this->fc) {
        this->fc->vf1(1);
    }
    this->fc = 0;
    return this->f8->vf5();
}
