// 0x004e58b0 MATCH flags=/O2 size=48
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; unsigned int f28; void fn_004e58b0(void); };
struct S2 { int f0; };
struct S3 { int fn_00525000(void); };
extern S2 *g_00541c28;

void S1::fn_004e58b0(void)
{
    if (this->f24->fn_00525000()) {
        this->f8 = 1;
    }
    if ((g_00541c28->f0 - this->f28) > 10000) {
        this->f8 = 1;
    }
}
