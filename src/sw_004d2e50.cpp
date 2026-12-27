// 0x004d2e50 OPEN flags=/O2 size=459
// OPEN: DIFFERENT size differs: the object's function "?fn_004d2e50@S1@@QAEPAU1@XZ" is 432 bytes, declared 459; DISTANCE order=17 size=27 slots=0 regs_local=0 regs_eval=1 bytes=312
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[116]; S3 *f1f4; S4 *f1f8; S5 *f1fc; S6 *f200; S7 *f204; S1 *fn_004d2e50(void); };
struct S2 { int unk0; int unk4; int f8; int fc; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_00541e54;
int __stdcall fn_0052784e(int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S2 *);

S1 *S1::fn_004d2e50(void)
{
    S2 loc32;
    S2 loc16;

    GetClientRect(this->f20, &loc16);
    GetClientRect(this->f1f8->f20, &loc32);
    fn_0052784e(0, loc16.f8 / 2 - loc32.f8 / 2, loc16.fc / 2 - loc32.fc / 2 + 0x3c, 0, 0, 0x61);
    GetClientRect(this->f1f4->f20, &loc32);
    fn_0052784e(0, loc16.f8 / 2 - loc32.f8 / 2, loc16.fc / 2 - loc32.fc / 2 + 0x5a, 0, 0, 0x61);
    GetClientRect(this->f1fc->f20, &loc32);
    fn_0052784e(0, loc16.f8 / 2 - loc32.f8 / 2, loc16.fc / 2 - loc32.fc / 2 + 0x78, 0, 0, 0x61);
    GetClientRect(this->f200->f20, &loc32);
    fn_0052784e(0, loc16.f8 / 2 - loc32.f8 / 2, loc16.fc / 2 - loc32.fc / 2 + 0x96, 0, 0, 0x61);
    GetClientRect(this->f204->f20, &loc32);
    fn_0052784e(0, loc16.f8 / 2 - loc32.f8 / 2, loc16.fc / 2 - loc32.fc / 2 + 0xb4, 0, 0, 0x61);
    return this;
}
