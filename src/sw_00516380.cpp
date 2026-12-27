// 0x00516380 MATCH flags=/O2 size=47
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; S3 *f20; };
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; int f14; int fn_0043f180(void); void fn_00516380(void); };
struct S3 { int fn_00521090(int); };

void S2::fn_00516380(void)
{
    S1 *v1;

    if (this->f8) {
        v1 = (S1 *)(this->f8 - 4);
        goto L00516392;
    }
    v1 = 0;
L00516392:
    v1->f14 = v1->f20->fn_00521090(this->f14);
    if (v1->f14 == 0) {
        this->fn_0043f180();
    }
}
