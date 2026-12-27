// 0x00518d90 OPEN flags=/O2 size=308
// OPEN: DIFFERENT size differs: the object's function "?fn_00518d90@S1@@QAEHXZ" is 256 bytes, declared 308; DISTANCE order=29 size=52 slots=0 regs_local=7 regs_eval=0 bytes=157
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[88]; int f160; int fn_00518d90(void); };
struct S2 { int f0; };
struct S3 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int unk4c; int unk50; };
extern int g_00541be4;
extern int g_00541be8;
extern int g_005761c4;
extern int g_005761c8;
extern int g_005761cc;
extern int g_005761d0;
extern int g_005761d4;
extern int g_005761d8;
extern int g_005761dc;
extern int g_0057c41c;
extern int g_0057c424;
extern int g_0057c428;
extern int g_0057c430;
extern int g_0057c440;
extern int g_0057c448;
extern int g_00584154;
extern int g_005c955c;
extern int g_005ce110;
extern int g_005ce118;
extern int g_005ce120;
int fn_005272b0(int);
int fn_005275de(void);
int __stdcall fn_005277b8(int);
int __stdcall fn_005278ea(int);

int S1::fn_00518d90(void)
{
    int v0;
    int v1;
    int v2;
    S2 loc88;
    S3 loc84;

    loc84.f0 = (int)&g_005761dc;
    loc84.f4 = (int)&g_005761d8;
    loc84.f8 = (int)&g_005761d4;
    loc84.fc = (int)&g_005761d0;
    loc84.f10 = (int)&g_005761cc;
    loc84.f14 = (int)&g_005761c8;
    loc84.f18 = (int)&g_0057c448;
    loc84.f1c = (int)&g_0057c440;
    loc84.f20 = (int)&g_005ce120;
    loc84.f24 = (int)&g_0057c41c;
    loc84.f28 = (int)&g_005761c4;
    loc84.f2c = (int)&g_0057c430;
    loc84.f30 = (int)&g_0057c428;
    loc84.f34 = (int)&g_00584154;
    loc84.f38 = (int)&g_0057c424;
    loc84.f3c = (int)&g_005c955c;
    loc84.f40 = (int)&g_005ce118;
    loc84.f44 = (int)&g_005ce110;
    v0 = g_00541be8;
    this->f160 = fn_005272b0(0x48);
    v1 = 0;
    do {
        fn_005277b8((int)this + 0x158);
        fn_005278ea(*(int *)((int)&loc84 + v1));
        ((int (__stdcall *)(int, int, int))g_00541be4)(loc88.f0, 0, 0);
        *(int *)(this->f160 + v1) = ((int (*)(void))v0)();
        v2 = fn_005275de();
        v1 += 4;
    } while (v1 < 0x48);
    return v2;
}
