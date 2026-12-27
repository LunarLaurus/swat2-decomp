// 0x00476f60 OPEN flags=/O2 size=370
// OPEN: DIFFERENT size differs: the object's function "?fn_00476f60@S2@@QAEXXZ" is 320 bytes, declared 370; DISTANCE order=32 size=50 slots=0 regs_local=4 regs_eval=0 bytes=212
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; };
struct S2 { int unk0[88]; S5 *f160; void fn_00476f60(void); };
struct S3 { int f0; };
struct S4 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int unk3c; int unk40; };
struct S5 { int unk0[13]; int f34; };
extern int g_00541914;
extern int g_00541be4;
extern int g_00541be8;
extern int g_00573c10;
extern int g_00575424;
extern int g_005761c4;
extern int g_005761c8;
extern int g_005761cc;
extern int g_005761d0;
extern int g_005761d4;
extern int g_005761d8;
extern int g_005761dc;
extern int g_0057c418;
extern int g_0057c41c;
extern int g_0057c424;
extern int g_0057c428;
extern int g_0057c430;
extern int g_0057c438;
extern int g_0057c440;
extern int g_0057c448;
S5 *fn_005272b0(int);
int fn_005275de(void);
int __stdcall fn_005277b8(S1 *);
int __stdcall fn_005278ea(int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

void S2::fn_00476f60(void)
{
    S1 *v0;
    int v1;
    int v2;
    S3 loc72;
    S4 loc68;

    loc68.f0 = (int)&g_005761dc;
    loc68.f4 = (int)&g_005761d8;
    loc68.f8 = (int)&g_005761d4;
    loc68.fc = (int)&g_005761d0;
    loc68.f10 = (int)&g_005761cc;
    loc68.f14 = (int)&g_005761c8;
    loc68.f18 = (int)&g_0057c448;
    loc68.f1c = (int)&g_0057c440;
    loc68.f20 = (int)&g_0057c438;
    loc68.f24 = (int)&g_0057c430;
    loc68.f28 = (int)&g_0057c428;
    loc68.f2c = (int)&g_005761c4;
    loc68.f30 = (int)&g_0057c424;
    loc68.f34 = (int)&g_0057c41c;
    v0 = (S1 *)((int)this + 0x158);
    this->f160 = fn_005272b0(0x38);
    if ((char)!_mbscmp(v0->f0, (int)&g_00575424) != 0) {
        v1 = 0xe;
        goto L00477063;
    }
    if ((char)!_mbscmp(v0->f0, (int)&g_0057c418) != 0) {
        v1 = 0xe;
        goto L00477063;
    }
    if ((char)!_mbscmp(v0->f0, (int)&g_00573c10) != 0) {
        v1 = 0xe;
        goto L00477063;
    }
    this->f160->f34 = 0;
    v1 = 0xd;
L00477063:
    if (v1 > 0) {
        v2 = 0;
        do {
            fn_005277b8(v0);
            fn_005278ea(((int *)&loc68)[v2]);
            ((int (__stdcall *)(int, int, int))g_00541be4)(loc72.f0, 0, 0);
            ((int *)this->f160)[v2] = ((int (*)(void))g_00541be8)();
            fn_005275de();
            v2 = v2 + 1;
        } while (v2 < v1);
    }
}
