// 0x00526c20 OPEN flags=/O2 size=217
// OPEN: DIFFERENT size differs: the object's function "?fn_00526c20@S2@@QAEPAU1@H@Z" is 144 bytes, declared 217; DISTANCE order=26 size=73 slots=0 regs_local=2 regs_eval=4 bytes=91
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S2 { int f0; int unk4[21]; int f58; int f5c; S2 *fn_00526c20(int); };
struct S3 { S4 *f0; };
struct S4 { int unk0[31]; int f7c; };
extern int g_00546548;
extern int g_00552a10;
extern int g_005d2024;
int fn_00527776(void);
int __stdcall fn_005277d6(int);
int fn_0052782a(void);
S3 *fn_00527a64(void);
int __stdcall fn_00527b2a(int, int);
int fn_00527ca4(void);
int __stdcall fn_00527fec(int, int);
extern "C" __declspec(dllimport) int __stdcall GetStockObject(int, int, int, int, int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall LoadCursorA(int, int, int);

S2 *S2::fn_00526c20(int p1)
{
    S1 *v0;

    fn_0052782a();
    fn_00527776();
    fn_00527ca4();
    this->f5c = 0;
    this->f58 = (int)&g_00546548;
    this->f0 = (int)&g_00552a10;
    fn_005277d6(p1);
    if (fn_00527a64()) {
        v0 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
    } else {
        v0 = 0;
    }
    fn_00527fec(0, fn_00527b2a(3, LoadCursorA(0, 0x7f00, GetStockObject(0, 0, (int)&g_005d2024, -0x7f800000, 0, 0, 0, 0, v0->f20, 0, 0))));
    return this;
}
