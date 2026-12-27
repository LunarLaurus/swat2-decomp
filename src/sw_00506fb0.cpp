// 0x00506fb0 OPEN flags=/O2 size=852
// OPEN: DIFFERENT size differs: the object's function "?fn_00506fb0@S3@@QAEHXZ" is 656 bytes, declared 852; DISTANCE order=173 size=196 slots=1 regs_local=17 regs_eval=16 bytes=393
// OPEN: tried: Reddington draft or search.
#include <string.h>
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
typedef struct S12 S12;
typedef struct S13 S13;
struct S1 { int f0; int f4; };
struct S2 { int f0; };
struct S3 { int unk0[179]; S9 *f2cc; int unk2d0; int unk2d4; int unk2d8; int unk2dc; int unk2e0; int unk2e4; int unk2e8; S10 *f2ec; int f2f0; int f2f4; int unk2f8[13]; S11 *f32c; int unk330; int unk334; int unk338; int unk33c; int unk340; int unk344; int unk348; S12 *f34c; int unk350[23]; S13 *f3ac; int fn_00506fb0(void); };
struct S4 { int f0; };
struct S5 { int f0; int unk4; int unk8; int unkc; };
struct S6 { int f0; int unk4[16]; };
struct S7 { int unk0[20]; int f50; int unk54; int f58; };
struct S8 { int unk0[197]; int f314; int unk318[87]; int f474; int fn_00507390(int); };
struct S9 { int unk0; int unk4; int f8; };
struct S10 { int unk0; int unk4; int f8; };
struct S11 { int unk0; int unk4; int f8; };
struct S12 { int unk0; int unk4; int f8; };
struct S13 { int unk0; int unk4; int f8; };
extern int g_00541acc;
extern int g_00541ae8;
extern int g_00541b0c;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00585b20;
extern int g_005865e8;
extern int g_005865f8;
extern int g_00586608;
extern int g_00586618;
extern int g_00586628;
extern int g_00586638;
extern int g_00586648;
extern int g_00586658;
extern int g_00586668;
extern int g_00586678;
extern int g_00586688;
extern int g_00586698;
extern int g_005866a8;
extern int g_005866b8;
extern int g_005866c8;
extern int g_005c9ea4;
extern int g_005cae28;
extern int g_005cae30;
extern int g_005cae3c;
extern int g_005cae44;
extern int g_005d2328;
extern int g_005d25b0;
extern S8 *g_005d2fa0;
int fn_005275de(void);
int __stdcall fn_005275f6(int, int);
int __stdcall fn_00527614(int, int);
int fn_00527776(void);
int __stdcall fn_005277d6(int);
int fn_00527f3e(void);
int fn_00527f44(void);
int __stdcall fn_00527f4a(S5 *, int, int, int);
int __stdcall fn_00527f50(int, int);

int S3::fn_00506fb0(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    S4 loc192;
    S2 loc188;
    S1 loc184;
    S5 loc176;
    S6 loc160;
    S7 loc92;

L00506fb0:
    fn_00527776();
    loc92.f58 = 0;
    if (!(g_005d2fa0->f474 - 0)) {
        goto L0050707d;
    }
L00506ff6:
    switch (g_005d2fa0->f474 - 0) {
    default:
        goto L00507002;
    case 3:
        goto L00507076;
    case 1:
        goto L0050707d;
    }
L00507002:
    if ((unsigned int)(g_005d25b0 % 0xf) > 13) {
        goto L0050707d;
    }
L00507014:
    switch (g_005d25b0 % 0xf) {
    case 0:
        goto L00507076;
    case 1:
        goto L0050701b;
    case 2:
        goto L00507022;
    case 3:
        goto L00507029;
    case 4:
        goto L00507030;
    case 5:
        goto L00507037;
    case 6:
        goto L0050703e;
    case 7:
        goto L00507045;
    case 8:
        goto L0050704c;
    case 9:
        goto L00507053;
    case 0xa:
        goto L0050705a;
    case 0xb:
        goto L00507061;
    case 0xc:
        goto L00507068;
    case 0xd:
        goto L0050706f;
    }
L0050701b:
    v0 = (int)&g_005866b8;
    goto L00507082;
L00507022:
    v0 = (int)&g_005866a8;
    goto L00507082;
L00507029:
    v0 = (int)&g_00586698;
    goto L00507082;
L00507030:
    v0 = (int)&g_00586688;
    goto L00507082;
L00507037:
    v0 = (int)&g_00586678;
    goto L00507082;
L0050703e:
    v0 = (int)&g_00586668;
    goto L00507082;
L00507045:
    v0 = (int)&g_00586658;
    goto L00507082;
L0050704c:
    v0 = (int)&g_00586648;
    goto L00507082;
L00507053:
    v0 = (int)&g_00586638;
    goto L00507082;
L0050705a:
    v0 = (int)&g_00586628;
    goto L00507082;
L00507061:
    v0 = (int)&g_00586618;
    goto L00507082;
L00507068:
    v0 = (int)&g_00586608;
    goto L00507082;
L0050706f:
    v0 = (int)&g_005865f8;
    goto L00507082;
L00507076:
    v0 = (int)&g_005866c8;
    goto L00507082;
L0050707d:
    v0 = (int)&g_005865e8;
L00507082:
    fn_005277d6(v0);
    memset((void *)&loc92, 0, 0x50);
    ((int (*)(S1 *, int, int, int))g_00541ae8)(&loc184, (int)&g_00585b20, (int)&g_005cae44, (int)&g_005d2328);
    fn_00527776();
    ((int (*)(int, int, S2 *))g_00541acc)(loc192.f0, loc184.f0, &loc188);
    fn_00527f50(loc188.f0, 0);
    fn_00527f4a(&loc176, 1, 0x1000, 0);
    ((int (__stdcall *)(int))this->f3ac->f8)((int)&loc160);
    ((int (__stdcall *)(int))this->f2cc->f8)((int)&loc160);
    ((int (__stdcall *)(int))this->f2ec->f8)((int)&loc160);
    ((int (__stdcall *)(int))this->f32c->f8)((int)&loc160);
    ((int (__stdcall *)(int))this->f34c->f8)((int)&loc160);
    v1 = this->f2f4;
    loc184.f4 = v1 - 2;
    fn_005275f6(0, -1);
    if ((v1 - 2) <= 0) {
        goto L005071ed;
    }
L0050719e:
    v2 = g_00541d98;
    v3 = 0;
L005071a4:
    v4 = this->f2f0;
    v5 = ((int *)v4)[v3];
    if ((((int (__stdcall *)(int, int))v2)(7, 0) & 0xff) == -1) {
        goto L005071e4;
    }
L005071bf:
    if (((char (__stdcall *)(int, int))v2)(7, 0) == -1) {
        goto L005071e4;
    }
L005071cb:
    fn_00527614(g_005d2fa0->f314, v5);
L005071e4:
    if ((v3 + 1) < loc184.f4) {
        v3 += 1;
        goto L005071a4;
    }
L005071ed:
    g_005d2fa0->fn_00507390(0);
    v6 = g_00541b0c;
    ((int (__stdcall *)(int, int))v6)(4, (int)&g_005c9ea4);
    ((int (__stdcall *)(int, int))v6)(2, (int)&g_005cae3c);
    v7 = g_00541d9c;
    ((int (__stdcall *)(int, int))v7)(1, 0xff);
    g_005d2fa0->fn_00507390(1);
    ((int (__stdcall *)(int, int))v6)(4, (int)&g_005cae30);
    ((int (__stdcall *)(int, int))v6)(2, (int)&g_005cae28);
    ((int (__stdcall *)(int, int))v7)(1, 0xff);
    fn_00527f44();
    fn_00527f3e();
    fn_005275de();
    fn_005275de();
    return fn_005275de();
}
