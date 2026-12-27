// 0x004417f0 OPEN flags=/O2 size=536
// OPEN: DIFFERENT size differs: the object's function "?fn_004417f0@S1@@QAEDXZ" is 384 bytes, declared 536; DISTANCE order=130 size=152 slots=0 regs_local=12 regs_eval=9 bytes=265
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0[29]; int f74; int f78; char fn_004417f0(void); int fn_004422d0(void); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
struct S4 { int f0; };
struct S5 { S2 *f0; };
struct S6 { int f0; int unk4; int unk8; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_00541d98;
extern int g_00575e50;
extern int g_00575e5c;
extern int g_00575e74;
extern int g_00575f18;
int fn_005051b0(int, int, int, int, int);
S2 *fn_005272b0(int);
int fn_005275de(void);
S7 *__stdcall fn_00527770(int);
int fn_00527776(void);
int fn_005277dc(void);
int fn_00527800(S4 *, int);
int fn_00527800(S6 *, int, int);
int fn_005278b4(void);
int __stdcall fn_005278ba(S6 *);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

char S1::fn_004417f0(void)
{
    int v0;
    unsigned char v1;
    unsigned char v2;
    S2 *v3;
    S3 *v4;
    S4 loc20;
    S5 loc16;
    S6 loc12;

L004417f0:
    v0 = g_00541d98;
    v1 = 0;
    if ((unsigned char)((char (__stdcall *)(int, int))v0)(0xd, 0) <= 90) {
        v2 = 0;
        goto L00441828;
    }
L00441826:
    v2 = 1;
L00441828:
    ((int (__stdcall *)(int, int))v0)(0x3a, 0);
    if (!((char (__stdcall *)(int, int))v0)(0x4d, 0)) {
        goto L00441843;
    }
L0044183e:
    v1 = 1;
L00441843:
    v3 = fn_005272b0(0x80);
    loc16.f0 = v3;
    if (!v3) {
        goto L0044187c;
    }
L00441860:
    v4 = v3->fn_00407530((int)&g_00575e50, 0, 1, 0, 0, 0, 0, 1);
    goto L0044187e;
L0044187c:
    v4 = 0;
L0044187e:
    v4->fn_00407b70(1);
    if (!v2) {
        goto L004418b4;
    }
L00441897:
    if (v1 != 0) {
        goto L004418b8;
    }
L0044189b:
    this->f78 = 2;
    return v1;
L004418b4:
    if (!v1) {
        goto L00441913;
    }
L004418b8:
    SendMessageA(fn_00527770(0x445)->f20, 0xf1, 0, 0);
    fn_005278b4();
    this->fn_004422d0();
    this->f78 = 0;
    return fn_005051b0((int)&g_00575f18, 0, 0, 0, 0);
L00441913:
    fn_00527776();
    fn_00527776();
    fn_005277dc();
    fn_005277dc();
    fn_00527800(&loc20, (int)&g_00575e74);
    if (v2 != 0) {
        goto L0044198b;
    }
L0044195a:
    fn_00527800(&loc12, (int)&g_00575e5c, ((int (__stdcall *)(int, int, int))v0)(0xd, 0, 0x5b) & 0xff);
    fn_005278ba(&loc12);
L0044198b:
    SendMessageA(fn_00527770(0x445)->f20, 0xf1, 0, 0);
    fn_005278b4();
    this->fn_004422d0();
    this->f78 = 0;
    fn_005051b0(loc20.f0, 0x10000000, 0, 0, 0);
    fn_005275de();
    return fn_005275de();
}
