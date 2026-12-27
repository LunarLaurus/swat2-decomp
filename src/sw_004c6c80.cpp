// 0x004c6c80 OPEN flags=/O2 size=333
// OPEN: DIFFERENT size differs: the object's function "?fn_004c6c80@S1@@QAEDXZ" is 256 bytes, declared 333; DISTANCE order=49 size=77 slots=0 regs_local=3 regs_eval=0 bytes=200
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[252]; int f3f0; int f3f4; int f3f8; char fn_004c6c80(void); };
struct S2 { int unk0[110]; int f1b8; int unk1bc[170]; S3 *f464; int fn_00507390(int); };
struct S3 { S4 *f0; };
struct S4 { int unk0[92]; int f170; };
extern int g_00541b4c;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern S2 *g_005d2fa0;
int fn_00524fb0(void);

char S1::fn_004c6c80(void)
{
    S2 *v0;
    S1 *v1;
    int v2;
    int v4;
    int v5;
    int v6;
    unsigned char v7;
    int v8;

    v0 = g_005d2fa0;
    v1 = this;
    if (v0->f1b8) {
        v2 = ((int (*)(void))g_00541b4c)();
        v0 = g_005d2fa0;
    } else {
        v2 = 1;
    }
    if (!v2) {
        goto L004c6dc3;
    }
    v0->fn_00507390(0xa);
    v4 = g_00541d94;
    v5 = g_00541d98;
    v6 = ((int (*)(void))v4)();
    if (((char (__stdcall *)(int, int))v5)(0x18, 0) != 1) {
        if ((unsigned char)((char (__stdcall *)(int, int))v5)(1, 0) > 0) {
            v7 = 0;
            goto L004c6d03;
        }
    }
    ((int (__stdcall *)(int, int))g_00541d9c)(3, 1);
    v7 = 1;
L004c6d03:
    if (fn_00524fb0()) {
        ((int (*)(void))v4)();
        if (((char (__stdcall *)(int, int))v5)(0, 0) == 1) {
            if (v7 != 0) {
                goto L004c6d3a;
            }
            v8 = g_00541d9c;
            ((int (__stdcall *)(int, int))v8)(0, 1);
            goto L004c6d40;
        }
    }
L004c6d3a:
    v8 = g_00541d9c;
L004c6d40:
    if (fn_00524fb0()) {
        ((int (*)(void))v4)();
        if (((char (__stdcall *)(int, int))v5)(0, 0) != 1) {
            goto L004c6d6b;
        }
        ((int (__stdcall *)(int, int))v8)(1, 1);
    }
L004c6d6b:
    if (!fn_00524fb0()) {
        goto L004c6d96;
    }
    ((int (*)(void))v4)();
    if (((char (__stdcall *)(int, int))v5)(0, 0) == 1) {
        ((int (__stdcall *)(int, int))v8)(2, 1);
    }
L004c6d96:
    if (g_005d2fa0->f464->f0->f170 == 0) {
        if (((char (__stdcall *)(int, int))v5)(0x18, 0) != 0) {
            goto L004c6dc3;
        }
        ((int (__stdcall *)(int, int))v8)(0, 1);
    }
L004c6dc3:
    return 1;
}
