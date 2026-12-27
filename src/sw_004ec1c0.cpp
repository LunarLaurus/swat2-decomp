// 0x004ec1c0 MATCH flags=/O2 size=80
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; unsigned int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; int f2c; void fn_004ec1c0(void); };
struct S2 { unsigned int f0; };
struct S3 { int unk0[87]; S4 *f15c; };
struct S4 { int unk0[55]; int fdc; };
extern S2 *g_00541c28;
extern S3 *g_005d2fa0;
int fn_00401000(int, int, int);

void S1::fn_004ec1c0(void)
{
    if (fn_00401000(this->f24, this->f2c, 0) == 0) {
        g_005d2fa0->f15c->fdc = 0;
        this->f8 = 1;
    }
    if ((g_00541c28->f0 - this->f28) > 60000) {
        this->f8 = 1;
    }
}
