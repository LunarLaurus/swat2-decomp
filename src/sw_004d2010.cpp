// 0x004d2010 OPEN flags=/O2 size=266
// OPEN: DIFFERENT size differs: the object's function "?fn_004d2010@S2@@QAEXXZ" is 176 bytes, declared 266; DISTANCE order=46 size=90 slots=0 regs_local=6 regs_eval=11 bytes=134
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; S1 *f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[17]; int f44; void fn_004d2010(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int f4; int unk8; int unkc; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int f4; int f8; int unkc; int unk10; int unk14; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0; int f4; int unk8[19]; int f54; int unk58; int unk5c; };
int fn_00527836(void);
int __stdcall fn_00527848(S2 *);
int fn_00527a1c(void);
S1 *__stdcall fn_00527a22(int, S1 *);
int __stdcall fn_00527a28(int);
int fn_00527a2e(void);
extern "C" __declspec(dllimport) int __stdcall BitBlt(int, int, int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall CreateCompatibleDC(int);
extern "C" __declspec(dllimport) int __stdcall GetObjectA(int, int, S4 *);

void S2::fn_004d2010(void)
{
    S1 *v4;
    S1 *v1;
    S1 *v0;
    S1 *v2;
    S3 loc136;
    S4 loc120;
    S5 loc96;

    fn_00527848(this);
    fn_00527a2e();
    if (fn_00527a28(CreateCompatibleDC(&loc96 != 0 ? loc96.f4 : 0))) {
        GetObjectA(this->f44, 0x18, &loc120);
        v0 = (S1 *)((int)this + 0x40);
        if (v0) {
            v1 = v0->f4;
        }
        v4 = (v2 = fn_00527a22(loc136.f4, v1))->f4;
        BitBlt(loc96.f4, 0, 0, loc120.f4, loc120.f8, &loc136 != 0 ? loc136.f4 : 0, 0, 0, 0xcc0020);
        if (!v2) {
            fn_00527a22(loc136.f4, v2);
        } else {
            fn_00527a22(loc136.f4, v2 = v4);
        }
    }
    fn_00527a1c();
    fn_00527836();
}
