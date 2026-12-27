// 0x004f7970 MATCH flags=/O2 size=80
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int f4; int unk8; S2 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; S4 *f24; int unk28; S6 *f2c; void fn_004f7970(void); };
struct S2 { int unk0[32]; S4 *f80; };
struct S3 { int unk0[87]; S5 *f15c; };
struct S4 { int fn_00523cd0(int, int, int, int, int, int); };
struct S5 { int unk0[267]; S6 *f42c; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
extern S3 *g_005d2fa0;

void S1::fn_004f7970(void)
{
    S4 *v2;
    S6 *v4;

    this->f2c = 0;
    v2 = this->fc->f80;
    this->f2c = v4 = g_005d2fa0->f15c->f42c;
    v2->fn_00523cd0(v4->f1c, v4->f20, 1, 1, 0xd1, 1);
    this->f24 = v2;
    this->f4 = 1;
}
