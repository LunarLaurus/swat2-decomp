// 0x00489ad0 MATCH flags=/O2 size=43
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_0046c800(int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; S4 *f40; int fn_00489ad0(void); };
struct S3 { int unk0; int unk4; int unk8; int fc; };
struct S4 { S3 *fn_00489630(void); };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

int S2::fn_00489ad0(void)
{
    S3 *v0 = this->f40->fn_00489630();

    if (v0) {
        ((S1 *)(0x44 + (int)this))->fn_0046c800(v0->fc);
    }
    return InvalidateRect(this->f20, 0, 0);
}
