// 0x00502f70 OPEN flags=/O2 size=324
// OPEN: DIFFERENT size differs: the object's function "?fn_00502f70@@YGHPAUS2@@H@Z" is 272 bytes, declared 324; DISTANCE order=58 size=52 slots=0 regs_local=11 regs_eval=3 bytes=168
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[139]; int f22c; int f230; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };
struct S3 { int f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int f28; int f2c; int unk30; S1 *f34; };
struct S5 { S6 *f0; };
struct S6 { int unk0[31]; int f7c; };
extern int g_00541adc;
extern int g_00541ae4;
extern int g_00572a44;
extern int g_005c89f4;
extern int g_005c8a10;
extern int g_005c8a18;
extern int g_005c8a20;
extern int g_005c8a2c;
extern int g_005c8a38;
extern int g_005c8a44;
int fn_005275de(void);
int fn_00527776(void);
int fn_00527800(S3 *, int, int, int, int, int);
int __stdcall fn_00527a34(int);
S5 *fn_00527a64(void);
int __stdcall fn_00527ecc(S4 *);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);

int __stdcall fn_00502f70(S2 *p1, int p2)
{
    int v0;
    int v2;
    int v3;
    int v4;
    int v5;
    S1 *v6;
    int v7;
    S3 loc60;
    S4 loc56;

    fn_00527776();
    loc56.f34 = 0;
    v0 = p1->f24;
    if (v0 != 0) {
        goto L00502fae;
    }
    v0 = GetParent(p1->f20);
L00502fae:
    fn_00527a34(v0);
    fn_00527ecc(&loc56);
    v2 = loc56.f20;
    v3 = loc56.f1c;
    fn_00527800(&loc60, (int)&g_005c89f4, v3, v2, loc56.f24 - v3, loc56.f28 - v2);
    if ((unsigned int)p2 > 3) {
        goto L00503036;
    }
    switch (p2) {
    case 0:
        goto L00502ffa;
    case 1:
        v4 = (int)&g_005c8a2c;
        v5 = loc60.f0;
        goto L00503028;
    case 2:
        v4 = (int)&g_005c8a38;
        v5 = loc60.f0;
        goto L00503028;
    case 3:
        v4 = (int)&g_005c8a20;
        v5 = loc60.f0;
L00503028:
        ((int (*)(int, int, int))g_00541ae4)((int)&g_00572a44, v4, v5);
L00503036:
        if (!fn_00527a64()) {
            v6 = 0;
            goto L0050304d;
        }
        v6 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
L0050304d:
        v7 = g_00541adc;
        ((int (*)(int, int, int))v7)((int)&g_00572a44, (int)&g_005c8a18, v6->f22c);
        ((int (*)(int, int, int))v7)((int)&g_00572a44, (int)&g_005c8a10, v6->f230);
        return fn_005275de();
    }
L00502ffa:
    v4 = (int)&g_005c8a44;
    v5 = loc60.f0;
    goto L00503028;
}
