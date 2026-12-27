// 0x00443b90 OPEN flags=/O2 size=220
// OPEN: DIFFERENT size differs: the object's function "?fn_00443b90@S1@@QAEHXZ" is 160 bytes, declared 220; DISTANCE order=21 size=60 slots=0 regs_local=7 regs_eval=0 bytes=107
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[88]; int f160; int fn_00443b90(void); };
struct S2 { int f0; };
struct S3 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int unk20; int unk24; };
extern int g_00541be4;
extern int g_00541be8;
extern int g_005761c4;
extern int g_005761c8;
extern int g_005761cc;
extern int g_005761d0;
extern int g_005761d4;
extern int g_005761d8;
extern int g_005761dc;
int fn_005272b0(int);
int fn_005275de(void);
int __stdcall fn_005277b8(int);
int __stdcall fn_005278ea(int);

int S1::fn_00443b90(void)
{
    int v0;
    int v1;
    int v2;
    S2 loc44;
    S3 loc40;

    loc40.f0 = (int)&g_005761dc;
    loc40.f4 = (int)&g_005761d8;
    loc40.f8 = (int)&g_005761d4;
    loc40.fc = (int)&g_005761d0;
    loc40.f10 = (int)&g_005761cc;
    loc40.f14 = (int)&g_005761c8;
    loc40.f18 = (int)&g_005761c4;
    v0 = g_00541be8;
    this->f160 = fn_005272b0(0x1c);
    v1 = 0;
    do {
        fn_005277b8((int)this + 0x158);
        fn_005278ea(*(int *)((int)&loc40 + v1));
        ((int (__stdcall *)(int, int, int))g_00541be4)(loc44.f0, 0, 0);
        *(int *)(this->f160 + v1) = ((int (*)(void))v0)();
        v2 = fn_005275de();
        v1 = v1 + 4;
    } while (v1 < 0x1c);
    return v2;
}
