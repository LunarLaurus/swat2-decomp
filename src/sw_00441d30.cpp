// 0x00441d30 OPEN flags=/O2 size=553
// OPEN: DIFFERENT size differs: the object's function "?fn_00441d30@S1@@QAEXXZ" is 432 bytes, declared 553; DISTANCE order=169 size=121 slots=0 regs_local=16 regs_eval=9 bytes=310
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0[29]; int f74; int f78; void fn_00441d30(void); int fn_004422d0(void); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S5 { int f0; };
struct S6 { S2 *f0; };
struct S7 { int f0; int unk4; int f8; };
extern int g_00541d98;
extern int g_00541e20;
extern int g_00575e50;
extern int g_00576050;
extern int g_0057606c;
extern int g_00576110;
int fn_005051b0(int, int, int, int, int);
S2 *fn_005272b0(int);
int fn_005275de(void);
S4 *__stdcall fn_00527770(int);
int fn_00527776(void);
int fn_005277dc(void);
int fn_00527800(S5 *, int);
int fn_00527800(S7 *, int, int);
int fn_005278b4(void);
int __stdcall fn_005278ba(S7 *);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

void S1::fn_00441d30(void)
{
    int v0;
    unsigned char v1;
    unsigned char v2;
    S2 *v3;
    S3 *v4;
    S4 *v5;
    S4 *v6;
    S5 loc20;
    S6 loc16;
    S7 loc12;

    v0 = g_00541d98;
    v1 = 0;
    if ((unsigned char)((char (__stdcall *)(int, int))v0)(0xb, 0) <= 90) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    ((int (__stdcall *)(int, int))v0)(0x3a, 0);
    if (((char (__stdcall *)(int, int))v0)(0x4b, 0)) {
        v1 = 1;
    }
    v3 = fn_005272b0(0x80);
    loc16.f0 = v3;
    loc12.f8 = 0;
    if (!v3) {
        goto L00441db3;
    }
    v4 = v3->fn_00407530((int)&g_00575e50, 0, 1, 0, 0, 0, 0, 1);
    goto L00441db5;
L00441db3:
    v4 = 0;
L00441db5:
    v4->fn_00407b70(1);
    if (!v2) {
        goto L00441dec;
    }
    if (v1 != 0) {
        goto L00441df0;
    }
    this->f78 = 3;
    return;
L00441dec:
    if (!v1) {
        goto L00441e53;
    }
L00441df0:
    v5 = fn_00527770(0x442);
    SendMessageA(v5->f20, 0xf1, 0, 0);
    SendMessageA(v5->f20, 0xf3, 0, 0);
    fn_005278b4();
    this->fn_004422d0();
    this->f78 = 0;
    fn_005051b0((int)&g_00576110, 0, 0, 0, 0);
    return;
L00441e53:
    fn_00527776();
    fn_00527776();
    fn_005277dc();
    fn_005277dc();
    fn_00527800(&loc20, (int)&g_0057606c);
    if (v2 == 0) {
        fn_00527800(&loc12, (int)&g_00576050, ((int (__stdcall *)(int, int, int))v0)(0xb, 0, 0x5b) & 0xff);
        fn_005278ba(&loc12);
    }
    v6 = fn_00527770(0x442);
    SendMessageA(v6->f20, 0xf1, 0, 0);
    SendMessageA(v6->f20, 0xf3, 0, 0);
    fn_005278b4();
    this->fn_004422d0();
    this->f78 = 0;
    fn_005051b0(loc20.f0, 0x10000000, 0, 0, 0);
    fn_005275de();
    fn_005275de();
}
