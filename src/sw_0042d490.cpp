// 0x0042d490 OPEN flags=/O2 size=245
// OPEN: DIFFERENT size differs: the object's function "?fn_0042d490@S1@@QAEXXZ" is 192 bytes, declared 245; DISTANCE order=21 size=53 slots=0 regs_local=8 regs_eval=3 bytes=124
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; int unk14; int f18; int f1c; void fn_0042d490(void); };
struct S2 { int fn_0047cfa0(int); };
struct S3 { int unk0[150]; S2 *f258; };
struct S4 { int fn_0051ace0(int, int); };
extern int g_00541d20;
extern int g_00541d24;
extern int g_00541d28;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern S3 *g_005d2fa0;
extern S4 *g_005d313c;
int __stdcall fn_00503d00(int);
int fn_00524fb0(void);

void S1::fn_0042d490(void)
{
    int v0;
    int v1;
    S2 *v3;
    int v4;
    int v5;

    ((int (*)(void))g_00541d94)();
    v0 = g_00541d98;
    v1 = this->f4;
    if (((char (__stdcall *)(int, int))v0)(0, 0) != 3) {
    } else {
        v1 = fn_00524fb0();
    }
    switch (((int (__stdcall *)(int, int))v0)(0, 0) & 0xff) {
    case 0x13:
        goto L0042d4dd;
    case 0xc:
        fn_00503d00(0x26);
        v3 = g_005d2fa0->f258;
        v4 = 9;
        goto L0042d55a;
    case 0xa:
        fn_00503d00(0x25);
        v3 = g_005d2fa0->f258;
        v4 = 9;
L0042d55a:
        v3->fn_0047cfa0(v4);
L0042d55f:
        if (!this->f8) {
            goto L0042d56b;
        }
        v5 = this->f8 + 4;
        goto L0042d56d;
    default:
        goto L0042d55f;
    }
L0042d4dd:
    if (!((int (__stdcall *)(int))g_00541d20)(((int (__stdcall *)(int, int, int))g_00541d28)(2, 0, ((int (__stdcall *)(int, int))g_00541d24)(3, 0) & 0xffff))) {
        goto L0042d55f;
    }
    ((int (__stdcall *)(int, int))g_00541d9c)(0xd, 1);
    fn_00503d00(0x27);
    goto L0042d55f;
L0042d56b:
    v5 = 0;
L0042d56d:
    this->f1c = g_005d313c->fn_0051ace0(v5, 0xbb8);
}
