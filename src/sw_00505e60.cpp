// 0x00505e60 OPEN flags=/O2 size=343
// OPEN: DIFFERENT size differs: the object's function "?fn_00505e60@S2@@QAEXXZ" is 240 bytes, declared 343; DISTANCE order=58 size=103 slots=0 regs_local=8 regs_eval=12 bytes=174
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; S1 *f4; };
struct S2 { int unk0[30]; int f78; int f7c; int f80; int f84; int unk88; int unk8c; int unk90; int unk94; int unk98; int f9c; void fn_00505e60(void); };
struct S3 { int f0; };
struct S4 { int f0; int unk4; int unk8; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; };
struct S6 { int unk0; int f4; int unk8[19]; int f54; int unk58; int unk5c; };
extern int g_005d2f9c;
int fn_00527836(void);
int __stdcall fn_0052783c(int);
int __stdcall fn_0052783c(int, int);
int __stdcall fn_00527842(int, int);
int __stdcall fn_00527848(S2 *);
int fn_00527a1c(void);
S1 *__stdcall fn_00527a22(int, S1 *);
int __stdcall fn_00527a28(int);
int fn_00527a2e(void);
int __stdcall fn_00527fce(int, S5 *, int);
extern "C" __declspec(dllimport) int __stdcall BitBlt(int, int, int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall CreateCompatibleDC(int);

void S2::fn_00505e60(void)
{
    int v0;
    S1 *v1;
    S1 *v3;
    S3 loc140;
    S4 loc136;
    S5 loc124;
    S6 loc96;

    fn_00527848(this);
    fn_00527a2e();
    fn_00527a28(CreateCompatibleDC(&loc96 != 0 ? loc96.f4 : 0));
    v0 = fn_0052783c(fn_00527842(g_005d2f9c, 0));
    v1 = (S1 *)((int)this + 0x94);
    if (!v1) {
    } else {
        v1 = v1->f4;
    }
    v3 = fn_00527a22(loc136.f0, v1);
    if (this->f9c) {
        fn_00527fce(2, &loc124, 0x17);
    } else {
        loc124.f14 = 0;
    }
    BitBlt(loc96.f4, 0xa, 0xa, this->f80 - this->f78, this->f84 - this->f7c, &loc140 != 0 ? loc136.f0 : 0, 0, loc124.f14, 0xcc0020);
    if (!v3) {
    } else {
        v3 = v3->f4;
    }
    fn_00527a22(loc136.f0, v3);
    fn_0052783c(v0, 0);
    fn_00527a1c();
    fn_00527836();
}
