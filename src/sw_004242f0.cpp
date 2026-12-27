// 0x004242f0 OPEN flags=/O2 size=240
// OPEN: DIFFERENT size differs: the object's function "?fn_004242f0@S1@@QAEXXZ" is 272 bytes, declared 240 (if the 32 extra bytes are the file's own static init and exit code, declare behind=32 on the header line); DISTANCE order=90 size=32 slots=1 regs_local=1 regs_eval=17 bytes=149
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; void fn_004242f0(void); };
struct S2 { int unk0[58]; S3 *fe8; };
struct S3 { int fn_00512a40(int, int, int, int, int, int); };
extern unsigned char g_004243e0[];
extern int g_00541d24;
extern int g_00541d94;
S2 *fn_005027a0(void);

void S1::fn_004242f0(void)
{
    int v0;
    int v1;
    int v2;

    v0 = ((int (*)(void))g_00541d94)();
    v1 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0);
    if ((unsigned int)(v1 & 0xffff) > 28) {
        v2 = 0;
        goto L00424383;
    }
    switch (v1 & 0xffff) {
    case 0:
        goto L00424323;
    case 1:
        v2 = 0x2924;
        goto L00424383;
    case 2:
        v2 = 0x2e9a;
        goto L00424383;
    case 3:
        v2 = 0x2f01;
        goto L00424383;
    case 4:
        v2 = 0x2abd;
        goto L00424383;
    case 5:
        v2 = 0x2989;
        goto L00424383;
    case 6:
        v2 = 0x29ef;
        goto L00424383;
    case 7:
        v2 = 0x2a56;
        goto L00424383;
    case 8:
        v2 = 0x3286;
        goto L00424383;
    case 9:
        v2 = 0x3221;
        goto L00424383;
    case 0xa:
        v2 = 0x32ea;
        goto L00424383;
    case 0xb:
        v2 = 0x274d;
        goto L00424383;
    case 0xc:
        v2 = 0x36c8;
        goto L00424383;
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
        v2 = 0;
        goto L00424383;
    case 0x1c:
        goto L0042437e;
    }
L00424323:
    v2 = 0x3353;
    goto L00424383;
L0042437e:
    v2 = 0x2e1e;
L00424383:
    if (v2) {
        fn_005027a0()->fe8->fn_00512a40(v0, v2, 1, 0, 1, 0);
    }
}
