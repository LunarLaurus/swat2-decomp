// 0x004886e0 OPEN flags=/O2 size=250
// OPEN: DIFFERENT size differs: the object's function "?fn_004886e0@S2@@QAEXXZ" is 192 bytes, declared 250; DISTANCE order=36 size=58 slots=0 regs_local=1 regs_eval=15 bytes=137
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; void fn_004886e0(void); };
struct S3 { S4 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S4 { int fn_00407b70(int); };
struct S5 { int f0; int f4; };
struct S6 { int f0; int f4; int unk8; int unkc; int f10; int unk14; int unk18; };
struct S7 { int unk0[347]; int f56c; int f570; };
struct S8 { S10 *f0; };
struct S9 { S11 *f0; };
struct S10 { int unk0[24]; int f60; };
struct S11 { int unk0[31]; int f7c; };
extern int g_00575e50;
extern S7 *g_005d2fa0;
S3 *fn_005272b0(int);
S8 *__stdcall fn_00527a34(int);
S9 *fn_00527a64(void);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(int, S6 *);
extern "C" __declspec(dllimport) int __stdcall ScreenToClient(int, S5 *);

void S2::fn_004886e0(void)
{
    S3 *v0;
    S3 *v1;
    S4 *v2;
    S1 *v3;
    int v4;
    S5 loc36;
    S6 loc28;

L004886e0:
    v0 = fn_005272b0(0x80);
    v1 = v0;
    if (!v0) {
        goto L00488734;
    }
L00488718:
    v2 = v0->fn_00407530((int)&g_00575e50, 0, 1, 0, 0, 0, 0, 1);
    goto L00488736;
L00488734:
    v2 = 0;
L00488736:
    v2->fn_00407b70(1);
    GetWindowRect(this->f20, &loc28);
    loc36.f0 = loc28.f0;
    loc36.f4 = loc28.f4;
    if (!fn_00527a64()) {
        goto L0048877d;
    }
L0048876f:
    v3 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
    goto L0048877f;
L0048877d:
    v3 = 0;
L0048877f:
    ScreenToClient(v3->f20, &loc36);
    g_005d2fa0->f56c = loc36.f0;
    g_005d2fa0->f570 = loc36.f4;
    if (this->f24 != 0) {
        v4 = this->f24;
        goto L004887bd;
    }
L004887b3:
    v4 = GetParent(this->f20);
L004887bd:
    ((int (*)(void))fn_00527a34(v4)->f0->f60)();
    return;
}
