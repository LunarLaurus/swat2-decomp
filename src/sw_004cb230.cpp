// 0x004cb230 OPEN flags=/O2 size=266
// OPEN: DIFFERENT size differs: the object's function "?fn_004cb230@S3@@QAEXXZ" is 192 bytes, declared 266; DISTANCE order=31 size=74 slots=0 regs_local=9 regs_eval=8 bytes=146
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; S1 *f4; };
struct S2 { int unk0; S2 *f4; };
struct S3 { int unk0[16]; int f40; int f44; int unk48; int f4c; int f50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68; int unk6c; int unk70; int f74; int unk78; int unk7c; int f80; int unk84; int unk88; int unk8c; int unk90; int unk94; int unk98; int f9c; void fn_004cb230(void); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; };
struct S5 { int f0; };
struct S6 { int f0; int unk4[19]; int f50; int unk54; int unk58; };
extern int g_005d2f9c;
int fn_00527836(void);
int __stdcall fn_0052783c(int);
int __stdcall fn_0052783c(int, int);
int __stdcall fn_00527842(int, int);
int __stdcall fn_00527848(S3 *);
S1 *__stdcall fn_00527a22(int, S1 *);
int __stdcall fn_00527fce(int, S4 *, int);
extern "C" __declspec(dllimport) int __stdcall BitBlt(int, int, int, int, int, S2 *, int, int, int);

void S3::fn_004cb230(void)
{
    int v0;
    S1 *v1;
    S1 *v2;
    S1 *v3;
    int v4;
    int v5;
    int v6;
    S2 *v7;
    int v8;
    int v9;
    S2 *v10;
    S1 *v11;
    S4 loc124;
    S5 loc96;
    S6 loc92;

L004cb230:
    fn_00527848(this);
    if (!this->f40) {
        goto L004cb313;
    }
L004cb26b:
    v0 = fn_0052783c(fn_00527842(g_005d2f9c, 0));
    v1 = (S1 *)((int)this + 0x54);
    if (!v1) {
        v2 = v1;
        goto L004cb293;
    }
L004cb290:
    v2 = v1->f4;
L004cb293:
    v3 = fn_00527a22(this->f74, v2);
    fn_00527fce(2, &loc124, 0x17);
    v4 = loc124.f14;
    v5 = this->f50;
    v6 = this->f44;
    v7 = (S2 *)((int)this + 0x70);
    v8 = this->f4c;
    v9 = -v4;
    this->f9c = v9;
    if (!v7) {
        v10 = v7;
        goto L004cb2d6;
    }
L004cb2d3:
    v10 = v7->f4;
L004cb2d6:
    BitBlt(loc92.f0, v6, v9, v8, v5 + v4, v10, 0, 0, 0xcc0020);
    if (!v3) {
        v11 = v3;
        goto L004cb2f6;
    }
L004cb2f3:
    v11 = v3->f4;
L004cb2f6:
    fn_00527a22(this->f74, v11);
    fn_0052783c(v0, 0);
L004cb313:
    fn_00527836();
    return;
}
