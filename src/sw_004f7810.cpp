// 0x004f7810 MATCH flags=/O2 size=80
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; unsigned int f4; int unk8; S2 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; int unk28; S5 *f2c; void fn_004f7810(void); };
struct S2 { int unk0[32]; S3 *f80; };
struct S3 { int fn_00523cd0(int, int, int, int, int, int); };
struct S4 { int unk0[87]; S6 *f15c; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
struct S6 { int unk0[267]; S5 *f42c; };
extern S4 *g_005d2fa0;

void S1::fn_004f7810(void)
{
    S5 *v2;
    S3 *v1;

    this->f2c = 0;
    v1 = this->fc->f80;
    this->f2c = v2 = g_005d2fa0->f15c->f42c;
    v1->fn_00523cd0(v2->f1c, v2->f20, 1, 0, 0xd1, 1);
    this->f24 = v1;
    this->f4 = 1;
}
