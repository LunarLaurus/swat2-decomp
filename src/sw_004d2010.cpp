// 0x004d2010 OPEN flags=/O2 size=266
// OPEN: DIFFERENT size differs: the object's function "?fn_004d2010@S2@@QAEHXZ" is 176 bytes, declared 266; DISTANCE order=55 size=90 slots=0 regs_local=7 regs_eval=5 bytes=135
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S1 *f4; };
struct S2 { int unk0[17]; int f44; int fn_004d2010(void); };
struct S3 { int unk0; int f4; int unk8; int unkc; };
struct S4 { int unk0; int f4; int f8; int unkc; int unk10; int unk14; };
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

int S2::fn_004d2010(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;
    S1 *v3;
    S3 loc136;
    S4 loc120;
    S5 loc96;

L004d2010:
    fn_00527848(this);
    fn_00527a2e();
    if (!fn_00527a28(CreateCompatibleDC(&loc96 != 0 ? loc96.f4 : 0))) {
        goto L004d20df;
    }
L004d2074:
    GetObjectA(this->f44, 0x18, &loc120);
    v0 = (S1 *)((int)this + 0x40);
    if (!v0) {
        v1 = v0;
        goto L004d208f;
    }
L004d208c:
    v1 = v0->f4;
L004d208f:
    v2 = fn_00527a22(loc136.f4, v1);
    BitBlt(loc96.f4, 0, 0, loc120.f4, loc120.f8, &loc136 != 0 ? loc136.f4 : 0, 0, 0, 0xcc0020);
    if (!v2) {
        v3 = v2;
        goto L004d20d4;
    }
L004d20d1:
    v3 = v2->f4;
L004d20d4:
    fn_00527a22(loc136.f4, v3);
L004d20df:
    fn_00527a1c();
    return fn_00527836();
}
