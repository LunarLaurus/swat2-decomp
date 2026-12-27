// 0x004948a0 OPEN flags=/O2 size=464
// OPEN: DIFFERENT size differs: the object's function "?fn_004948a0@@YAXXZ" is 368 bytes, declared 464; DISTANCE order=138 size=96 slots=0 regs_local=0 regs_eval=11 bytes=182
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
struct S1 { int unk0[17]; int f44; int unk48; int unk4c; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual int vf2(S1 *); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual int vf2(S1 *); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual int vf2(S1 *); };
struct S5 { int f0; };
struct S6 { int f0; int unk4; int unk8; int unkc; };
struct S7 { int unk0[179]; S8 *f2cc; int unk2d0[55]; S9 *f3ac; };
struct S8 { int unk0; int unk4; int f8; };
struct S9 { int unk0; int unk4; int f8; };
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
extern int g_005d25b0;
extern S7 *g_005d2fa0;
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277d6(int);
int fn_00527f3e(void);
int fn_00527f44(void);
int __stdcall fn_00527f4a(S6 *, int, int, int);
int __stdcall fn_00527f50(int, int);
extern "C" __declspec(dllimport) int __stdcall MessageBeep(int);

void fn_004948a0(void)
{
    int v0;
    int v1;
    S5 loc100;
    S6 loc96;
    S1 loc80;

    fn_00527776();
    v0 = g_005d25b0;
    if ((unsigned int)v0 > 14) {
        goto L0049494a;
    }
    switch (v0) {
    case 0:
        goto L004948da;
    case 1:
        goto L004948e1;
    case 2:
        goto L004948e8;
    case 3:
        goto L004948ef;
    case 4:
        goto L004948f6;
    case 5:
        goto L004948fd;
    case 6:
        goto L00494904;
    case 7:
        goto L0049490b;
    case 8:
        goto L00494912;
    case 9:
        goto L00494919;
    case 0xa:
        goto L00494920;
    case 0xb:
        goto L00494927;
    case 0xc:
        goto L0049492e;
    case 0xd:
        goto L00494935;
    case 0xe:
        goto L0049493c;
    }
L004948da:
    v1 = (int)&g_005866c8;
    goto L00494941;
L004948e1:
    v1 = (int)&g_005866b8;
    goto L00494941;
L004948e8:
    v1 = (int)&g_005866a8;
    goto L00494941;
L004948ef:
    v1 = (int)&g_00586698;
    goto L00494941;
L004948f6:
    v1 = (int)&g_00586688;
    goto L00494941;
L004948fd:
    v1 = (int)&g_00586678;
    goto L00494941;
L00494904:
    v1 = (int)&g_00586668;
    goto L00494941;
L0049490b:
    v1 = (int)&g_00586658;
    goto L00494941;
L00494912:
    v1 = (int)&g_00586648;
    goto L00494941;
L00494919:
    v1 = (int)&g_00586638;
    goto L00494941;
L00494920:
    v1 = (int)&g_00586628;
    goto L00494941;
L00494927:
    v1 = (int)&g_00586618;
    goto L00494941;
L0049492e:
    v1 = (int)&g_00586608;
    goto L00494941;
L00494935:
    v1 = (int)&g_005865f8;
    goto L00494941;
L0049493c:
    v1 = (int)&g_005865e8;
L00494941:
    fn_005277d6(v1);
L0049494a:
    fn_00527f50(loc100.f0, 1);
    fn_00527f4a(&loc96, 0, 0x1000, 0);
    ((int (__stdcall *)(S1 *))g_005d2fa0->f3ac->f8)(&loc80);
    ((int (__stdcall *)(S1 *))g_005d2fa0->f2cc->f8)(&loc80);
    ((S2 *)((int)g_005d2fa0 + 0x2ec))->vf2(&loc80);
    ((S3 *)((int)g_005d2fa0 + 0x32c))->vf2(&loc80);
    ((S4 *)((int)g_005d2fa0 + 0x34c))->vf2(&loc80);
    MessageBeep(0);
    fn_00527f44();
    fn_00527f3e();
    fn_005275de();
}
