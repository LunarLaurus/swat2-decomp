// 0x00497630 OPEN flags=/O2 size=504
// OPEN: DIFFERENT size differs: the object's function "?fn_00497630@S1@@QAEPAU1@XZ" is 432 bytes, declared 504; DISTANCE order=22 size=72 slots=0 regs_local=0 regs_eval=0 bytes=282
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[113]; int f1e8; int f1ec; int unk1f0[322]; int f6f8; int unk6fc[33]; int f780; int unk784[33]; int f808; int unk80c[33]; int f890; int unk894[33]; int f918; int unk91c[549]; int f11b0; int f11b4; int unk11b8; int f11bc; int unk11c0; int unk11c4; int unk11c8; int f11cc; int fn_00494a70(void); int fn_00494de0(S2 *); S1 *fn_00497630(void); };
struct S2 { int f0; int unk4; };
struct S3 { int unk0[114]; int f1c8; };
extern int g_00541dc0;
extern int g_00541e20;
extern int g_005867f0;
extern int g_005867fc;
extern int g_00586808;
extern S3 *g_005d2fa0;
int __stdcall fn_0052777c(int);
int __stdcall fn_0052784e(int, int, int, int, int, int);
int __stdcall fn_00527a3a(int);
extern "C" __declspec(dllimport) int __stdcall LockWindowUpdate(int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

S1 *S1::fn_00497630(void)
{
    S2 loc8;

    LockWindowUpdate(this->f20);
    this->fn_00494de0(&loc8);
    if (this->f11cc == 0) {
        fn_00527a3a(0);
        fn_00527a3a(0);
    }
    if (g_005d2fa0->f1c8 == 0) {
        fn_0052777c((int)&g_00586808);
        fn_0052784e(0, this->f1e8 + 0xab, this->f1ec + 0xf2, 0x64, 0x25, 4);
        fn_0052777c((int)&g_005867fc);
        fn_0052784e(0, this->f1e8 + 0xab, this->f1ec + 0x117, 0x64, 0x25, 4);
        fn_0052777c((int)&g_005867f0);
        fn_0052784e(0, this->f1e8 + 0xab, this->f1ec + 0x13b, 0x64, 0x25, 4);
    }
    fn_00527a3a(5);
    fn_00527a3a(5);
    fn_00527a3a(5);
    if (g_005d2fa0->f1c8) {
        fn_00527a3a(5);
        fn_00527a3a(5);
    }
    if (this->f11cc == 0) {
        if (this->f11bc != 3) {
            fn_00527a3a(5);
        }
    }
    SendMessageA(this->f6f8, 0xf1, 0, 0);
    SendMessageA(this->f780, 0xf1, 0, 0);
    SendMessageA(this->f808, 0xf1, 0, 0);
    SendMessageA(this->f890, 0xf1, 0, 0);
    SendMessageA(this->f918, 0xf1, 0, 0);
    this->fn_00494a70();
    this->f11b0 = -1;
    this->f11b4 = -1;
    LockWindowUpdate(0);
    return this;
}
