// 0x00442950 MATCH flags=/O2 size=33
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[61]; S2 *ff4; int fn_00442950(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; S3 *f10; S4 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned int f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };

int S1::fn_00442950(void)
{
    S3 *v0;
    S2 *v1 = this->ff4;

    return this->ff4 ? this->ff4->f14 ? v1->f14->f14 : (v0 = this->ff4->f10)->f14 : 0;
}
