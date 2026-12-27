// 0x00503e90 OPEN flags=/O2 size=348
// OPEN: DIFFERENT size differs: the object's function "?fn_00503e90@S1@@QAEHXZ" is 288 bytes, declared 348; DISTANCE order=21 size=60 slots=0 regs_local=7 regs_eval=0 bytes=171
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[88]; int f160; int fn_00503e90(void); };
struct S2 { int f0; };
struct S3 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int unk60; int unk64; };
extern int g_00541be4;
extern int g_00541be8;
extern int g_0057c438;
extern int g_005842a0;
extern int g_005c951c;
extern int g_005c9524;
extern int g_005c952c;
extern int g_005c9534;
extern int g_005c953c;
extern int g_005c9544;
extern int g_005c954c;
extern int g_005c9554;
extern int g_005c955c;
extern int g_005c9564;
extern int g_005c956c;
extern int g_005c9574;
extern int g_005c957c;
extern int g_005c9584;
extern int g_005c958c;
extern int g_005c9594;
extern int g_005c959c;
extern int g_005c95a4;
extern int g_005c95ac;
extern int g_005c95b4;
extern int g_005c95bc;
int fn_005272b0(int);
int fn_005275de(void);
int __stdcall fn_005277b8(int);
int __stdcall fn_005278ea(int);

int S1::fn_00503e90(void)
{
    int v0;
    int v1;
    int v2;
    S2 loc108;
    S3 loc104;

    loc104.f0 = (int)&g_005c95bc;
    loc104.f4 = (int)&g_005c95b4;
    loc104.f8 = (int)&g_005c95ac;
    loc104.fc = (int)&g_005c95a4;
    loc104.f10 = (int)&g_005c959c;
    loc104.f14 = (int)&g_005c9594;
    loc104.f18 = (int)&g_005c958c;
    loc104.f1c = (int)&g_005c9584;
    loc104.f20 = (int)&g_005c957c;
    loc104.f24 = (int)&g_005c9574;
    loc104.f28 = (int)&g_005c956c;
    loc104.f2c = (int)&g_005c9564;
    loc104.f30 = (int)&g_0057c438;
    loc104.f34 = (int)&g_005c955c;
    loc104.f38 = (int)&g_005c9554;
    loc104.f3c = (int)&g_005c954c;
    loc104.f40 = (int)&g_005c9544;
    loc104.f44 = (int)&g_005c953c;
    loc104.f48 = (int)&g_005c9534;
    loc104.f4c = (int)&g_005c952c;
    loc104.f50 = (int)&g_005842a0;
    loc104.f54 = (int)&g_005c9524;
    loc104.f58 = (int)&g_005c951c;
    v0 = g_00541be8;
    this->f160 = fn_005272b0(0x5c);
    v1 = 0;
    do {
        fn_005277b8((int)this + 0x158);
        fn_005278ea(*(int *)((int)&loc104 + v1));
        ((int (__stdcall *)(int, int, int))g_00541be4)(loc108.f0, 0, 0);
        *(int *)(this->f160 + v1) = ((int (*)(void))v0)();
        v2 = fn_005275de();
        v1 += 4;
    } while (v1 < 0x5c);
    return v2;
}
