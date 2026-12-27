// 0x0043f330 MATCH flags=/O2 size=53
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S3 *f8; int unkc; int unk10; S2 *f14; void fn_0043f330(void); };
struct S2 { int unk0; int f4; S3 *f8; };
struct S3 { int unk0; int unk4; int f8; int unkc; S2 *f10; int f14; };

void S1::fn_0043f330(void)
{
    if (this->f14) {
        this->f14->f8 = this->f8;
        this->f14->f4 = this->f8->f8;
        this->f8->f10 = this->f14;
        this->f14 = 0;
        return;
    }
    this->f8->f14 = 1;
}
