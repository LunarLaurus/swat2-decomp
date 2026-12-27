// 0x004e7810 MATCH flags=/O2 size=70
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; int f28; int f2c; S2 *fn_004e7810(void); };
struct S2 { unsigned int f0; };
struct S3 { int fn_00525000(void); };
extern S2 *g_00541c28;

S2 *S1::fn_004e7810(void)
{
    S2 *v0;

    if (this->f2c && !this->f24->fn_00525000()) {
        goto L004e7832;
    }
    if (this->f24->fn_00525000()) {
L004e7832:
        this->f8 = 1;
    }
    if (((v0 = g_00541c28)->f0 - this->f28) > 10000) {
        this->f8 = 1;
    }
    return v0;
}
